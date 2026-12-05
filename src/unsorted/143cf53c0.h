#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143cf53c0_0 s_1400016d0_33
#define s_143cf53c0_38 s_1400016d0_33
#define s_143cf53c0_45 s_14002ca80_1
#define s_143cf53c0_1 s_14002cd70_0
#define s_143cf53c0_37 s_14002cd70_0
#define s_143cf53c0_33 s_140c96470_38
#define s_143cf53c0_3 s_1400044d0_32
#define s_143cf53c0_32 s_140001550_32
#define s_143cf53c0_34 s_140049ac0_32
#define s_143cf53c0_35 s_14004a9e0_33
#define s_143cf53c0_39 s_140674770_0
#define s_143cf53c0_40 s_140003a10_33
#define s_143cf53c0_41 s_140a19d40_33
#define s_143cf53c0_42 s_140003a10_33
#define s_143cf53c0_43 s_140615d80_39
#define s_143cf53c0_44 s_140003a10_33
#define s_143cf53c0_46 s_140003a10_33
#define s_143cf53c0_47 s_1400095a0_32
#define s_143cf53c0_50 s_14012c050_35
#define s_143cf53c0_51 s_14000cce0_39
#define s_143cf53c0_52 s_14006bc20_32
#define s_143cf53c0_54 s_140007340_32
#define s_143cf53c0_55 s_140003a10_33

struct s_143cf53c0_36 {
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf53c0_36) == 60, "");
struct s_143cf53c0_48 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf53c0_48) == 256, "");
struct s_143cf53c0_49 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf53c0_49) == 40, "");
struct s_143cf53c0_53 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[92];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cf53c0_53) == 188, "");

struct s_1400016d0_33;
struct s_14002cd70_0;
struct s_1400044d0_32;

int8_t sub_143cf53c0(struct s_143cf53c0_0 *a1, struct s_143cf53c0_1 *a2, void *a3, struct s_143cf53c0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
