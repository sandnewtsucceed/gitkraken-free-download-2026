#ifndef PL_TYPES_H
#define PL_TYPES_H

#include <stdint.h>
#include <stddef.h>

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif

/* build 7b91b0cd0c */
