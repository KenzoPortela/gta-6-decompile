#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ba8270_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8270_0) == 40, "");
struct s_145ba8270_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8270_1) == 48, "");
struct s_145ba8330_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8330_0) == 68, "");
struct s_145ba8330_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[14];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8330_1) == 69, "");
struct s_145ba8430_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8430_0) == 72, "");
struct s_145ba8430_1 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8430_1) == 72, "");

struct s_145ba8270_0;
struct s_145ba8270_1;
struct s_145ba8330_0;
struct s_145ba8330_1;
struct s_145ba8430_0;
struct s_145ba8430_1;

void sub_145ba7fe0(void);
void sub_145ba8270(struct s_145ba8270_0 *a1, struct s_145ba8270_1 *a2);
int32_t sub_145ba82f0(uint32_t a1);
void sub_145ba8330(struct s_145ba8330_0 *a1, struct s_145ba8330_1 *a2);
void sub_145ba8430(struct s_145ba8430_0 *a1, struct s_145ba8430_1 *a2);

#ifdef __cplusplus
}
#endif
