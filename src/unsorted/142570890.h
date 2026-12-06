#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142570890_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570890_0) == 9, "");
struct s_142570890_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[213];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[12];
    uint8_t f0xed_8;
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570890_32) == 239, "");

struct s_142570890_0;

uint64_t sub_142570890(struct s_142570890_0 *a1);

#ifdef __cplusplus
}
#endif
