#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141761310_0 s_1410c9cc0_32
#define s_141761310_34 s_140002320_36

struct s_141761310_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761310_1) == 33, "");
struct s_141761310_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[544];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761310_32) == 688, "");
struct s_141761310_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[124];
    uint16_t f0x94_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761310_33) == 150, "");

struct s_1410c9cc0_32;
struct s_141761310_1;

uint64_t sub_141761190(void *a1, void *a2, uint64_t a3, void *a4, uint8_t a5, uint8_t a6);
int8_t sub_141761310(struct s_141761310_0 *a1, struct s_141761310_1 *a2);

#ifdef __cplusplus
}
#endif
