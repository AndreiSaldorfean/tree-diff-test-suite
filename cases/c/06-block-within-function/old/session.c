#include <stdint.h>
#include <string.h>
#include "proto.h"

int process(struct session *s, const struct request *req)
{
    int status = 0;
    if (req->flags & REQ_VALIDATE) {
        status = validate_request(s, req);
        if (status != 0) {
            log_error(s, "invalid request %d", status);
            return status;
        }
    }
    s->last_request = req->id;
    s->pending++;
    audit_record(s->audit, req->id, req->kind);
    status = dispatch(s, req);
    s->pending--;
    return status;
}
