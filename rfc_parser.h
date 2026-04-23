#ifndef RFC_PARSER_H
#define RFC_PARSER_H

#include "priority_queue.h"

void parse_rfc_9213(const char *header, HttpRequest *req);

#endif
