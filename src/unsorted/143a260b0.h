#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a26100_0 s_1400682f0_33
#define s_143a265f0_32 s_1400682f0_33
#define s_143a265f0_33 s_140003730_35

struct s_143a26100_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a26100_32) == 32, "");
struct s_143a26100_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a26100_33) == 24, "");
struct s_143a26100_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a26100_34) == 24, "");
struct s_143a26100_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a26100_35) == 24, "");
struct s_143a26100_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a26100_36) == 24, "");

struct s_1400682f0_33;

void sub_143a260b0(void);
float sub_143a26100(struct s_143a26100_0 *a1);
uint64_t sub_143a265e0(uint32_t a1);
int32_t sub_143a265f0(void *a1, uint16_t a2);
uint64_t sub_143a26660(uint32_t a1);

#ifdef __cplusplus
}
#endif
