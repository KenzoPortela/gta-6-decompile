#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea4470_32 s_1402bd670_32
#define s_145ea4470_33 s_14003b570_1

struct s_145ea4470_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea4470_0) == 72, "");

struct s_145ea4470_0;

void sub_145ea4470(struct s_145ea4470_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
