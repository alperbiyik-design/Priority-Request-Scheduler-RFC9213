#include <stdio.h>
#include <string.h>
#include "rfc_parser.h"

void parse_rfc_9213(const char *header, HttpRequest *req) {
    // RFC 9213 Varsayýlanlarý: u=3, i=? (false)
    req->urgency = 3; 
    req->incremental = false;

    if (header == NULL || strlen(header) == 0) return;

    // Urgency (u) deðerini ara
    char *u_ptr = strstr(header, "u=");
    if (u_ptr) {
        sscanf(u_ptr, "u=%d", &req->urgency);
    }

    // Incremental (i) deðerini ara
    if (strstr(header, "i") != NULL) {
        req->incremental = true;
    }
}
