#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a724f0_32 s_1400525e0_35
#define s_145a724f0_1 s_1403c7160_1
#define s_145a725c0_32 s_140005030_32

struct s_145a724f0_0 {
    uint8_t _pad_0x0[2488];
    union { uint32_t f0x9b8_32; float f0x9b8_f32; };
    union { uint32_t f0x9bc_32; float f0x9bc_f32; };
    union { uint32_t f0x9c0_32; float f0x9c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a724f0_0) == 2500, "");
struct s_145a724f0_33 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a724f0_33) == 192, "");
struct s_145a725c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a725c0_0) == 26, "");

struct s_145a724f0_0;
struct s_1403c7160_1;
struct s_145a725c0_0;

uint64_t sub_145a724e0(struct s_145a724f0_0 *a1, struct s_145a724f0_1 *a2);
uint64_t sub_145a724f0(struct s_145a724f0_0 *a1, struct s_145a724f0_1 *a2);
uint64_t sub_145a725c0(struct s_145a725c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
