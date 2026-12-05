#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e6660_34 s_1400016d0_33
#define s_1437e6480_32 s_140275110_33
#define s_1437e6660_0 s_140275110_33
#define s_1437e6480_1 s_1400095e0_32
#define s_1437e6660_35 s_140088aa0_34
#define s_1437e69f0_32 s_1403f9cf0_33
#define s_1437e69f0_33 s_1403f9cf0_33
#define s_1437e69f0_34 s_1403f9cf0_33
#define s_1437e69f0_35 s_1403f9cf0_33
#define s_1437e69f0_36 s_1403f9cf0_33
#define s_1437e69f0_37 s_1403f9cf0_33
#define s_1437e69f0_38 s_1403f9cf0_33
#define s_1437e69f0_39 s_1403f9cf0_33
#define s_1437e69f0_40 s_1403f9cf0_33
#define s_1437e69f0_41 s_1403f9cf0_33
#define s_1437e69f0_42 s_1403f9cf0_33
#define s_1437e69f0_43 s_1403f9cf0_33
#define s_1437e69f0_44 s_1403f9cf0_33
#define s_1437e69f0_45 s_1403f9cf0_33
#define s_1437e69f0_46 s_1403f9cf0_33
#define s_1437e69f0_47 s_1403f9cf0_33
#define s_1437e69f0_48 s_1403f9cf0_33
#define s_1437e69f0_49 s_1403f9cf0_33

struct s_1437e6480_0 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint16_t f0x1c0_16;
    uint16_t f0x1c2_16;
    uint8_t _pad_0x1c4[4];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e6480_0) == 460, "");
struct s_1437e6660_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t _pad_0x2e[26];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t _pad_0x4e[26];
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e6660_32) == 110, "");
struct s_1437e6660_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[6];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e6660_33) == 151, "");

struct s_1437e6480_0;
struct s_1400095e0_32;
struct s_140275110_33;

void sub_1437e6480(struct s_1437e6480_0 *a1, struct s_1437e6480_1 *a2, void *a3);
int32_t sub_1437e6660(struct s_1437e6660_0 *a1);
void sub_1437e69d0(uint32_t a1, void *a2);
void sub_1437e69f0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
