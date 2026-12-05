#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398eee0_32 s_140001550_32
#define s_14398eee0_34 s_140003a10_33

struct s_14398eee0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[2156];
    union { uint32_t f0x950_32; float f0x950_f32; };
    uint8_t _pad_0x954[64];
    union { uint32_t f0x994_32; float f0x994_f32; };
    uint8_t _pad_0x998[128];
    uint8_t f0xa18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398eee0_0) == 2585, "");
struct s_14398eee0_33 {
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint8_t _pad_0x184[8];
    uint64_t f0x18c_64;
    uint8_t _pad_0x194[68];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398eee0_33) == 480, "");

struct s_14398eee0_0;

uint64_t sub_14398eee0(struct s_14398eee0_0 *a1, float a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
