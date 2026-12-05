#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fcdc0_2 s_140008b80_1
#define s_1451fcdc0_3 s_1400ba810_32
#define s_1451fcdc0_32 s_140001550_32
#define s_1451fcdc0_33 s_140003a10_33
#define s_1451fcdc0_34 s_14001a000_35
#define s_1451fcdc0_35 s_140003a10_33

struct s_1451fcdc0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fcdc0_1) == 68, "");

struct s_1451fcdc0_1;
struct s_140008b80_1;
struct s_1400ba810_32;

int32_t sub_1451fcdc0(void *a1, struct s_1451fcdc0_1 *a2, struct s_1451fcdc0_2 *a3, struct s_1451fcdc0_3 *a4, uint8_t a5);
int32_t sub_1451fd100(uint8_t a1, float a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
