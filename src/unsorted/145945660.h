#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145945660_1 s_1401f2540_1
#define s_145945660_2 s_1400044d0_32
#define s_145945660_33 s_1400044d0_32
#define s_145945660_34 s_140005030_32
#define s_145945a70_2 s_140005030_32
#define s_145945a70_3 s_140005030_32
#define s_145945b30_32 s_140001440_32
#define s_145945c80_1 s_1400044d0_32
#define s_145945c80_2 s_1400044d0_32
#define s_145945c80_3 s_1400044d0_32

struct s_145945660_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145945660_32) == 16, "");

struct s_1401f2540_1;
struct s_1400044d0_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_1400044d0_32;
struct s_1400044d0_32;
struct s_1400044d0_32;

extern uint32_t g_149aa337c;
extern uint32_t g_149aa33c8;
extern uint32_t g_149aa33d8;
extern uint8_t g_149aa3404;

uint64_t sub_145945660(void *a1, struct s_145945660_1 *a2, struct s_145945660_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint8_t a14);
int32_t sub_145945a70(uint128_t a1, float a2, struct s_145945a70_2 *a3, struct s_145945a70_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8);
uint64_t sub_145945b30(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
int32_t sub_145945bc0(void *a1, float a2, void *a3);
int32_t sub_145945c80(void *a1, struct s_145945c80_1 *a2, struct s_145945c80_2 *a3, struct s_145945c80_3 *a4);

#ifdef __cplusplus
}
#endif
