#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bc5b70_33 s_1417f5470_35

struct s_142bc5b70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc5b70_0) == 16, "");
struct s_142bc5b70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bc5b70_32) == 24, "");

struct s_142bc5b70_0;

int8_t sub_142bc5b70(struct s_142bc5b70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
