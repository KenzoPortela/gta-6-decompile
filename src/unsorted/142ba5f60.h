#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba5f60_1 s_14000b810_32
#define s_142ba5f60_32 s_1400095e0_32

struct s_142ba5f60_33 {
    uint8_t _pad_0x0[488];
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    uint8_t _pad_0x1ec[5];
    uint8_t f0x1f1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5f60_33) == 498, "");
struct s_142ba5f60_34 {
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[196];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba5f60_34) == 236, "");

struct s_14000b810_32;

uint64_t sub_142ba5f60(void *a1, struct s_142ba5f60_1 *a2);

#ifdef __cplusplus
}
#endif
