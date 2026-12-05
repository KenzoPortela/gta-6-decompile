#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141922770_34 s_14076b190_32
#define s_141922770_35 s_1401808c0_33

struct s_141922770_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922770_0) == 10, "");
struct s_141922770_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922770_32) == 68, "");
struct s_141922770_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141922770_33) == 66, "");

struct s_141922770_0;

extern uint16_t g_14a9d61c2;

uint64_t sub_141922770(struct s_141922770_0 *a1);
void *sub_1419229f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
