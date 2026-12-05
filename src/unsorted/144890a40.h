#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144890a40_33 s_14023d040_32
#define s_144890a40_34 s_1413ef620_36
#define s_144890a40_1 s_1400548c0_2

struct s_144890a40_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[52];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[464];
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144890a40_0) == 624, "");
#define s_144890a40_32 class_146705a30

struct s_144890a40_0;
struct s_1400548c0_2;

int32_t sub_144890a40(struct s_144890a40_0 *a1, struct s_144890a40_1 *a2);

#ifdef __cplusplus
}
#endif
