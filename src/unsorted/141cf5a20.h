#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf5a20_0 s_1400016d0_33
#define s_141cf5a20_34 s_1400016d0_33
#define s_141cf60c0_1 s_1400016d0_33
#define s_141cf5a20_32 s_140073c90_0
#define s_141cf5f00_0 s_140073c90_0
#define s_141cf5a20_42 s_140073c90_33
#define s_141cf5a20_36 s_1400b2bd0_32
#define s_141cf5a20_37 s_1400b2bd0_32
#define s_141cf5a20_3 s_1400b3550_1
#define s_141cf5a20_38 s_141017110_45
#define s_141cf5a20_39 s_1412e1260_35
#define s_141cf5a20_16 s_140007340_32
#define s_141cf5a20_35 s_14003aff0_32
#define s_141cf5a20_40 s_14103fbe0_59
#define s_141cf5a20_41 s_140001440_32
#define s_141cf5a20_43 s_14003cf60_32
#define s_141cf5f00_32 s_14018d460_32
#define s_141cf60c0_33 s_1400095a0_32
#define s_141cf60c0_36 s_140039400_35
#define s_141cf60c0_37 s_1400095a0_32
#define s_141cf60c0_40 s_140039400_35
#define s_140c59a30_1 s_1401eb240_34

struct s_141cf5a20_33 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[13];
    uint8_t f0x85_8;
    uint8_t _pad_0x86[122];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[13];
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf5a20_33) == 274, "");
struct s_141cf60c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1148];
    uint32_t f0x4ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf60c0_32) == 1200, "");
struct s_141cf60c0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf60c0_34) == 16, "");
struct s_141cf60c0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf60c0_35) == 40, "");
struct s_141cf60c0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf60c0_38) == 16, "");
struct s_141cf60c0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf60c0_39) == 40, "");

struct s_1401eb240_34;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_140073c90_0;
struct s_1400016d0_33;

void sub_141cf5a20(struct s_141cf5a20_0 *a1, struct s_140c59a30_1 *a2, void *a3, struct s_141cf5a20_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9);
void sub_141cf5f00(struct s_141cf5f00_0 *a1);
void sub_141cf60c0(void *a1, struct s_141cf60c0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
