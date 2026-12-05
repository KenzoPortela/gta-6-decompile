#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14428b300_0 s_14428b190_0
#define s_14428b300_32 s_1401cdb30_35

struct s_14428b300_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14428b300_1) == 188, "");

struct s_14428b190_0;
struct s_14428b300_1;

uint64_t sub_14428b300(struct s_14428b300_0 *a1, struct s_14428b300_1 *a2);

#ifdef __cplusplus
}
#endif
