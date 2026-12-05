#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144166ee0_32 s_140309e30_32
#define s_144166f20_32 s_140649620_32
#define s_144166ff0_32 s_1401a1f00_32
#define s_144167120_0 s_1441670d0_0
#define s_144167120_32 s_1400535c0_34
#define s_144167120_33 s_1403cce30_35
#define s_144167240_32 s_140051ee0_0
#define s_144167240_34 s_1400df830_33
#define s_1441672f0_32 s_14001a900_38
#define s_144167360_32 s_140b794e0_60
#define s_1441673e0_0 s_140057960_0

struct s_144167040_32 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144167040_32) == 672, "");
struct s_144167090_0 {
    uint8_t _pad_0x0[992];
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint8_t _pad_0x3e8[17];
    uint8_t f0x3f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144167090_0) == 1018, "");
struct s_1441670d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441670d0_0) == 32, "");
struct s_1441671b0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[9];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441671b0_0) == 50, "");
struct s_144167220_0 {
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64;
    uint8_t _pad_0x398[96];
    uint8_t f0x3f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144167220_0) == 1017, "");
struct s_144167240_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[342];
    uint8_t f0x3f6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144167240_0) == 1015, "");
struct s_144167240_33 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144167240_33) == 728, "");
struct s_1441672f0_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441672f0_0) == 672, "");
struct s_144167360_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[292];
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[46];
    uint8_t f0x3f6_8;
    uint8_t f0x3f7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144167360_0) == 1016, "");

struct s_144167090_0;
struct s_1441670d0_0;
struct s_1441670d0_0;
struct s_1441671b0_0;
struct s_144167220_0;
struct s_144167240_0;
struct s_1441672f0_0;
struct s_144167360_0;
struct s_140057960_0;

extern const uint8_t g_1465b2324[];

void class_1465adf70__vf14(void);
void sub_144166e70(uint64_t a1, uint32_t a2, uint128_t a3);
void class_1465adf70__vf16(uint64_t a1, uint32_t a2);
void class_1465adf70__vf17(uint64_t a1, uint128_t a2);
void class_1465adf70__vf18(void);
uint64_t class_1465adf70__vf23(uint64_t a1, uint32_t a2);
void class_1465adf70__vf26(uint64_t a1, uint64_t a2);
int32_t class_1465adf70__vf27(void);
void *class_1465adf70__vf29(uint64_t a1, void *a2);
void class_1465adf70__vf33(void);
int32_t class_1465adf70__vf36(uint64_t a1);
void class_1465adf70__vf37(void);
void class_1465adf70__vf38(uint64_t a1, uint32_t a2);
int8_t class_1465adf70__vf39(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5);
int8_t sub_144167090(struct s_144167090_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5);
void sub_1441670d0(struct s_1441670d0_0 *a1, int32_t a2);
void sub_144167120(struct s_144167120_0 *a1);
void sub_1441671b0(struct s_1441671b0_0 *a1, float a2);
int8_t sub_1441671e0(void *a1, void *a2);
int32_t sub_144167220(struct s_144167220_0 *a1);
int8_t sub_144167240(struct s_144167240_0 *a1, uint64_t a2);
uint64_t sub_1441672f0(struct s_1441672f0_0 *a1, int32_t a2);
uint64_t sub_144167330(void *a1);
int32_t sub_144167360(struct s_144167360_0 *a1);
int8_t sub_1441673e0(struct s_1441673e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
