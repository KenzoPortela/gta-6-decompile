#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415f0d80_34 s_140118cb0_49
#define s_1415f0d80_35 s_140118cb0_49
#define s_1415f0d80_36 s_140118cb0_49
#define s_1415f0d80_37 s_140118cb0_49
#define s_1415f0d80_38 s_140118cb0_49
#define s_1415f0d80_39 s_140118cb0_49
#define s_1415f0d80_40 s_140118cb0_49
#define s_1415f0d80_41 s_140038110_0
#define s_1415f0d80_42 s_140064f50_2
#define s_1415f0d80_44 s_140006c10_32
#define s_1415f0d80_46 s_1400c69e0_33
#define s_1415f0d80_48 s_140014250_35
#define s_1415f0d80_53 s_14003d350_38
#define s_1415f0d80_55 s_14004d0b0_0
#define s_1415f0d80_57 s_1400065c0_32
#define s_1415f2010_0 s_140003fc0_0
#define s_1415f2320_0 s_1415f2010_0
#define s_1415f2010_2 s_140070d00_35
#define s_1415f2080_0 s_14036b6e0_35
#define s_1415f2250_0 s_140003fc0_0
#define s_1415f2380_0 s_140003fc0_0
#define s_1415f23f0_1 s_140118cb0_49
#define s_1415f23f0_2 s_140118cb0_49
#define s_1415f2450_0 s_1405a6a00_1
#define s_1415f2530_32 s_140006c10_32

struct s_1415f0d80_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint64_t f0x2_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_32) == 10, "");
struct s_1415f0d80_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_33) == 20, "");
struct s_1415f0d80_43 {
    uint8_t f0x0_8;
    uint64_t f0x1_64;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_43) == 10, "");
struct s_1415f0d80_45 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_45) == 64, "");
struct s_1415f0d80_47 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_47) == 64, "");
struct s_1415f0d80_49 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[137];
    uint8_t f0x411_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_49) == 1042, "");
struct s_1415f0d80_50 {
    uint8_t _pad_0x0[2];
    uint32_t f0x2_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_50) == 6, "");
struct s_1415f0d80_51 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_51) == 24, "");
struct s_1415f0d80_52 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_52) == 24, "");
struct s_1415f0d80_54 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_54) == 24, "");
struct s_1415f0d80_56 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0d80_56) == 24, "");
struct s_1415f23f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f23f0_0) == 10, "");

struct s_140cc94e0_1;
struct s_140003fc0_0;
struct s_140070d00_35;
struct s_14036b6e0_35;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1415f23f0_0;
struct s_140118cb0_49;
struct s_140118cb0_49;
struct s_1405a6a00_1;

extern uint64_t g_1476503d8;
extern uint64_t g_147650408;
extern uint8_t g_147bbb5c4[];
extern uint32_t g_147bbb5c8;
extern uint8_t g_147bbb5cc[];
extern uint16_t g_1484dce16;
extern uint8_t g_148769ba0[];
extern uint64_t g_149188c38;

void sub_1415f0d80(void);
uint64_t sub_1415f2010(struct s_1415f2010_0 *a1, uint32_t a2, struct s_1415f2010_2 *a3);
void sub_1415f2080(struct s_1415f2080_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6);
void sub_1415f2100(struct s_140cc94e0_1 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int32_t sub_1415f2180(void);
int32_t sub_1415f2190(void);
int32_t sub_1415f21a0(void);
void *sub_1415f21b0(void);
void sub_1415f21c0(struct s_140cc94e0_1 *a1, uint8_t a2, uint32_t a3, uint64_t a4, uint64_t a5);
int32_t sub_1415f2230(void *a1);
void sub_1415f2250(struct s_1415f2250_0 *a1);
void *sub_1415f22f0(void);
void *sub_1415f2300(void);
void *sub_1415f2310(void);
void sub_1415f2320(struct s_1415f2320_0 *a1, uint32_t a2);
void sub_1415f2380(struct s_1415f2380_0 *a1, uint32_t a2);
struct s_1415f23f0_0 *sub_1415f23f0(struct s_1415f23f0_0 *a1, struct s_1415f23f0_1 *a2, struct s_1415f23f0_2 *a3);
void sub_1415f2450(struct s_1415f2450_0 *a1);
int32_t sub_1415f24c0(void);
void sub_1415f2530(void);

#ifdef __cplusplus
}
#endif
