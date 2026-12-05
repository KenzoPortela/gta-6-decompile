#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441fa4f0_0 s_1441fa1f0_0
#define s_1441fa4f0_32 s_1441fa1f0_32
#define s_14546b690_1 s_1400016d0_33

struct s_1441fa1f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441fa1f0_0) == 94, "");
struct s_1441fa1f0_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441fa1f0_32) == 60, "");
struct s_1441fa430_0 {
    uint8_t _pad_0x0[68];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[16];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441fa430_0) == 94, "");

struct s_1441fa1f0_0;
struct s_1441fa430_0;
struct s_1441fa1f0_0;
struct s_1400016d0_33;

void sub_1441fa090(uint8_t a1, struct s_14546b690_1 *a2, struct s_14546b690_1 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9);
void *sub_1441fa160(void);
void sub_1441fa1f0(struct s_1441fa1f0_0 *a1, uint8_t a2, struct s_14546b690_1 *a3, struct s_14546b690_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11);
void sub_1441fa410(void);
int8_t sub_1441fa430(struct s_1441fa430_0 *a1);
void sub_1441fa450(struct s_14546b690_1 *a1, struct s_14546b690_1 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8);
void sub_1441fa4f0(struct s_1441fa4f0_0 *a1, struct s_14546b690_1 *a2, struct s_14546b690_1 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
