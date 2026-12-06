#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14504d1e0_0 s_14025bcd0_1
#define s_14504c300_0 s_140064f50_2
#define s_14504c330_2 s_140001550_33
#define s_14504c330_32 s_140064f50_2
#define s_14504c330_33 s_140001550_33
#define s_14504c330_34 s_140006c10_32
#define s_14504c330_35 s_140001550_33
#define s_14504c690_0 s_1400044d0_16
#define s_14504c690_1 s_1400095e0_32
#define s_14504c7e0_0 s_140064f50_2
#define s_14504c7e0_1 s_140004ce0_1
#define s_14504c7e0_2 s_140005030_32
#define s_14504cbe0_2 s_140001550_33
#define s_14504cbe0_3 s_140255650_34
#define s_14504d1e0_1 s_140064f50_2
#define s_14025bcd0_1 s_140064f50_2

struct s_14504cbe0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14504cbe0_32) == 25, "");

struct s_140064f50_2;
struct s_140001550_33;
struct s_1400044d0_16;
struct s_1400095e0_32;
struct s_140064f50_2;
struct s_140004ce0_1;
struct s_140005030_32;
struct s_140001550_33;
struct s_140255650_34;
struct s_140064f50_2;
struct s_140064f50_2;

extern uint64_t g_149e56b50;

void sub_14504c250(void *a1, void *a2, void *a3, struct s_14504c7e0_1 *a4, uint64_t a5);
void sub_14504c300(struct s_14504c300_0 *a1, void *a2);
void sub_14504c330(uint64_t a1, void *a2, struct s_14504c330_2 *a3, uint64_t a4);
int8_t sub_14504c690(struct s_14504c690_0 *a1, struct s_14504c690_1 *a2, void *a3);
uint64_t sub_14504c7d0(uint64_t a1);
void sub_14504c7e0(struct s_14504c7e0_0 *a1, struct s_14504c7e0_1 *a2, struct s_14504c7e0_2 *a3);
uint64_t sub_14504cb50(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_14504cbe0(void *a1, uint64_t a2, struct s_14504cbe0_2 *a3, struct s_14504cbe0_3 *a4);
int8_t sub_14504d100(uint64_t a1);
int32_t sub_14504d110(uint64_t a1);
void sub_14504d120(void *a1, struct s_14504d1e0_1 *a2, uint64_t a3);
int32_t sub_14504d1d0(uint32_t a1);
void sub_14504d1e0(struct s_14504d1e0_0 *a1, struct s_14504d1e0_1 *a2);

#ifdef __cplusplus
}
#endif
