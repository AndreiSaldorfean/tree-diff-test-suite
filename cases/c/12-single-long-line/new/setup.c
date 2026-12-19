void setup(void)
{
    init_dispatch(&g_dispatch_table);
    enable_interrupts();
    start_scheduler();
    register_handler(&g_dispatch_table, SID_READ_DATA_BY_IDENTIFIER, handle_read_data_by_identifier, HANDLER_FLAG_SECURE);
}
