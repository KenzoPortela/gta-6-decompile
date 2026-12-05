#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141424400_34 s_1400016d0_33
#define s_141424310_0 s_140003340_0
#define s_1414245c0_0 s_140003340_1
#define s_1414245c0_34 s_140003340_1
#define s_141424400_1 s_141424310_1
#define s_1414245c0_1 s_141424310_1
#define s_141424400_35 s_140101200_32
#define s_1414245c0_32 s_140001440_32
#define s_1414245c0_33 s_140001440_32
#define s_1414245c0_35 s_140003340_34
#define s_1414245c0_36 s_140003340_34

struct s_141424310_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424310_1) == 12, "");
struct s_141424400_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424400_0) == 32, "");
struct s_141424400_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424400_32) == 16, "");
struct s_141424400_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[76];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424400_33) == 193, "");

struct s_140003340_0;
struct s_141424310_1;
struct s_141424400_0;
struct s_141424310_1;
struct s_140003340_1;
struct s_141424310_1;

void sub_141424310(struct s_141424310_0 *a1, struct s_141424310_1 *a2, uint128_t a3, void *a4, uint8_t a5);
int8_t sub_1414243e0(uint32_t a1, int32_t a2);
void sub_141424400(struct s_141424400_0 *a1, struct s_141424400_1 *a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6);
void sub_1414245c0(struct s_1414245c0_0 *a1, struct s_1414245c0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
