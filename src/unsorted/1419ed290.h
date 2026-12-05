#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419edc80_0 s_1419ed290_2
#define s_1419ed290_32 s_1400095a0_32
#define s_1419ed290_33 s_1402956d0_34
#define s_1419ed910_1 s_1419ed520_1
#define s_1419edae0_32 s_14014a8e0_50
#define s_1419edba0_32 s_1401d71a0_32
#define s_1419edc80_1 s_1400095e0_32
#define s_1419edc80_32 s_140095400_0
#define s_1419ee160_0 s_1402c7eb0_48
#define s_1419ee160_32 s_14000bb80_34
#define s_1419ee160_33 s_1401774e0_33
#define s_1419ee160_34 s_140001830_35
#define s_14522cfc0_0 s_1400016d0_33

struct s_1419ed290_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[36];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ed290_2) == 100, "");
struct s_1419ed520_1 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[59];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ed520_1) == 120, "");
struct s_1419ed520_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t f0x27_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ed520_32) == 40, "");
struct s_1419ed910_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ed910_32) == 37, "");
struct s_1419edf40_2 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419edf40_2) == 64, "");

struct s_1419ed290_2;
struct s_1419ed520_1;
struct s_1419ed520_1;
struct s_1419ed290_2;
struct s_1400095e0_32;
struct s_1419edf40_2;
struct s_1402c7eb0_48;
struct s_1400016d0_33;

extern const uint8_t g_14617a510[];

void sub_1419ed290(void *a1, struct s_14522cfc0_0 *a2, struct s_1419ed290_2 *a3, void *a4, uint64_t a5);
int8_t sub_1419ed520(struct s_14522cfc0_0 *a1, struct s_1419ed520_1 *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_1419ed910(struct s_14522cfc0_0 *a1, struct s_1419ed910_1 *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_1419edae0(float a1, float a2, float a3, void *a4, uint32_t a5, uint64_t a6);
int8_t sub_1419edba0(uint128_t a1, float a2, float a3, void *a4, uint32_t a5, uint64_t a6);
void sub_1419edc80(struct s_1419edc80_0 *a1, struct s_1419edc80_1 *a2);
int8_t sub_1419edf40(void *a1, void *a2, struct s_1419edf40_2 *a3, void *a4, uint64_t a5);
int8_t sub_1419ee160(struct s_1419ee160_0 *a1, struct s_14522cfc0_0 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
