#include "stats.h"

void link_stats(const struct link *l, struct link_stats *out)
{
    out->errors = l->errors;
    out->sent = l->sent_frames;
    out->received = l->received_frames;
    out->state = l->state;
}
