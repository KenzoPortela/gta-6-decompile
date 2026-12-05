#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f974a0_1 s_140007c20_0
#define s_141f974a0_33 s_140007c20_0
#define s_141f974a0_32 s_14048ec90_0

struct s_141f974a0_34 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[82];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f974a0_34) == 128, "");
struct s_141f974a0_35 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[62];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f974a0_35) == 128, "");
#define s_141f974a0_0 class_146699e40

#define s_141f974a0_0 class_146699e40
struct class_146699e40;
struct s_140007c20_0;

int32_t sub_141f974a0(struct s_141f974a0_0 *a1, struct s_141f974a0_1 *a2, int32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
