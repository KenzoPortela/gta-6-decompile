#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452c44c0_0 s_1400016d0_33
#define s_1452be3a0_32 s_14002fc40_0
#define s_1452be490_34 s_14002fc40_0
#define s_1452bfb50_0 s_14004cfa0_32
#define s_1452bfdb0_1 s_14004e970_0
#define s_1452c0370_0 s_14004e970_0
#define s_1452c0480_1 s_14004e970_0
#define s_1452c2450_0 s_14004e970_0
#define s_1452c2560_0 s_14004e970_0
#define s_1452c43b0_0 s_14004e970_0
#define s_1452c44f0_1 s_14004e970_0
#define s_1452be290_1 s_140305b30_32
#define s_1452be300_1 s_140305b30_32
#define s_1452be3a0_1 s_140305b30_32
#define s_1452be490_1 s_140305b30_32
#define s_1452be490_41 s_140305b30_32
#define s_1452bf940_0 s_140305b30_32
#define s_1452bfbc0_1 s_140305b30_32
#define s_1452be490_40 s_1403bf0a0_34
#define s_1452bfdb0_33 s_143091ef0_0
#define s_1452be490_0 s_1452be290_0
#define s_1452be490_32 s_1400535c0_34
#define s_1452be490_35 s_140003340_36
#define s_1452be490_37 s_140004ce0_1
#define s_1452be490_39 s_140004ce0_1
#define s_1452be490_42 s_1402c2360_34
#define s_1452be490_43 s_140030e90_1
#define s_1452bf8f0_0 s_142076a20_34
#define s_1452bfa10_32 s_140057c80_38
#define s_1452bfb50_32 s_140001440_32
#define s_1452bfbc0_0 s_141435150_0
#define s_1452bfbc0_33 s_140003340_36
#define s_1452bfbc0_34 s_140da58e0_33
#define s_1452bfbc0_35 s_140003340_34
#define s_1452bfdb0_32 s_1400fcfb0_32
#define s_1452c0370_32 s_14004d8d0_33
#define s_1452c0480_2 s_1400535c0_34
#define s_1452c2450_32 s_14004d8d0_33
#define s_1452c2560_1 s_1400535c0_34
#define s_1452c43b0_32 s_14004d8d0_33
#define s_1452c44f0_2 s_1400535c0_34
#define s_1402191e0_0 s_14004d4a0_0
#define s_1450a3ad0_0 s_140007210_32
#define s_140305b30_32 s_140001440_32

struct s_1452be290_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[568];
    uint64_t f0x260_64;
    uint8_t f0x268_8;
    uint8_t _pad_0x269[27];
    uint32_t f0x284_32;
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be290_0) == 652, "");
struct s_1452be300_2 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be300_2) == 112, "");
struct s_1452be3a0_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be3a0_2) == 88, "");
struct s_1452be490_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be490_2) == 72, "");
struct s_1452be490_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be490_33) == 40, "");
struct s_1452be490_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be490_36) == 40, "");
struct s_1452be490_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452be490_38) == 40, "");
struct s_1452bfbc0_32 {
    uint8_t _pad_0x0[9864];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bfbc0_32) == 9872, "");
struct s_1452bfdb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bfdb0_0) == 8, "");
struct s_1452bfdb0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bfdb0_2) == 24, "");
struct s_1452c0480_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c0480_32) == 40, "");
struct s_1452c0480_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c0480_33) == 24, "");
struct s_1452c2560_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c2560_32) == 40, "");
struct s_1452c2560_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c2560_33) == 24, "");
struct s_1452c44f0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c44f0_32) == 40, "");
struct s_1452c44f0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452c44f0_33) == 24, "");

struct class_1463d52f0;
struct class_1463d5530;
struct s_14004d4a0_0;
struct s_140007210_32;
struct s_1452be290_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_1452be300_2;
struct s_140001440_32;
struct s_1452be3a0_2;
struct s_1452be290_0;
struct s_140001440_32;
struct s_1452be490_2;
struct s_142076a20_34;
struct s_140001440_32;
struct s_14004cfa0_32;
struct s_141435150_0;
struct s_140001440_32;
struct s_1452bfdb0_0;
struct s_14004e970_0;
struct s_1452bfdb0_2;
struct s_14004e970_0;
struct s_14004e970_0;
struct s_1400535c0_34;
struct s_14004e970_0;
struct s_14004e970_0;
struct s_1400535c0_34;
struct s_14004e970_0;
struct s_1400016d0_33;
struct s_14004e970_0;
struct s_1400535c0_34;

extern const uint8_t g_1463c9af0[];
extern const uint8_t g_1463cba58[];
extern const uint8_t g_1463d52f0[];
extern const uint8_t g_1463d5530[];
extern const uint8_t g_146754e94[];
extern uint64_t g_147f0a438;

void sub_1452be290(struct s_1452be290_0 *a1, struct s_1452be290_1 *a2);
void sub_1452be300(void *a1, struct s_1452be300_1 *a2, struct s_1452be300_2 *a3);
void sub_1452be3a0(void *a1, struct s_1452be3a0_1 *a2, struct s_1452be3a0_2 *a3);
void sub_1452be490(struct s_1452be490_0 *a1, struct s_1452be490_1 *a2, struct s_1452be490_2 *a3);
int8_t sub_1452bf8e0(void *a1, uint8_t a2);
int8_t sub_1452bf8f0(struct s_1452bf8f0_0 *a1, uint8_t a2);
void sub_1452bf940(struct s_1452bf940_0 *a1, void *a2, uint32_t a3);
void *sub_1452bfa10(struct s_1450a3ad0_0 *a1);
uint64_t sub_1452bfb50(struct s_1452bfb50_0 *a1, uint64_t a2);
void sub_1452bfbc0(struct s_1452bfbc0_0 *a1, struct s_1452bfbc0_1 *a2, struct s_1402191e0_0 *a3, uint8_t a4);
void sub_1452bfdb0(struct s_1452bfdb0_0 *a1, struct s_1452bfdb0_1 *a2, struct s_1452bfdb0_2 *a3);
int32_t sub_1452c0370(struct s_1452c0370_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_1452c0480(void *a1, struct s_1452c0480_1 *a2, struct s_1452c0480_2 *a3);
int32_t sub_1452c2450(struct s_1452c2450_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_1452c2560(struct s_1452c2560_0 *a1, struct s_1452c2560_1 *a2);
int32_t sub_1452c43b0(struct s_1452c43b0_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_1452c44c0(struct s_1452c44c0_0 *a1);
uint64_t sub_1452c44f0(void *a1, struct s_1452c44f0_1 *a2, struct s_1452c44f0_2 *a3);

#ifdef __cplusplus
}
#endif
