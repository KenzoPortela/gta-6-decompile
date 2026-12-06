#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495bea0_32 s_14030c430_0

struct s_14495bea0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495bea0_0) == 16, "");

struct s_14495bea0_0;

uint64_t sub_14495be80(void *a1);
int32_t sub_14495bea0(struct s_14495bea0_0 *a1);

#ifdef __cplusplus
}
#endif
