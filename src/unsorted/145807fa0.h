#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145807fa0_33 s_1400016d0_33
#define s_145808860_0 s_1400016d0_33
#define s_145807fa0_32 s_140001550_32
#define s_145807fa0_35 s_140003fc0_36
#define s_145807fa0_36 s_14014ea90_34
#define s_145807fa0_37 s_140003a10_33
#define s_145807fa0_38 s_140001440_34
#define s_1458084a0_32 s_140014c20_0
#define s_1458084a0_33 s_140003fc0_36
#define s_145808560_0 s_1458083d0_0
#define s_145808860_32 s_140df2960_46
#define s_145808860_33 s_1400525e0_33
#define s_1458088f0_32 s_140001550_32
#define s_1458088f0_33 s_140003a10_33
#define s_1458088f0_34 s_140003fc0_33
#define s_141a2d5d0_1 s_1403ddab0_33
#define s_1456eb0f0_0 s_140095400_0

#define FD_SLOTS_class_1465ce900 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ce900_vtbl { FD_SLOTS_class_1465ce900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce900_vtbl) == 48, "");
#define FD_FIELDS_class_1465ce900 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint64_t f0x28_64;
struct class_1465ce900 { union { struct class_1465ce900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce900 
#ifdef __cplusplus
struct class_1465cabe0 * vf4(uint64_t a2); struct class_1465ce900 * ctor(void *a2, struct class_1465ce930 *a3, struct s_1458084a0_3 *a4); struct class_1465ce900 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce900) == 48, "");
struct s_145807fa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[456];
            uint64_t f0x1e0_64;
            uint64_t f0x1e8_64;
            uint8_t _pad_0x1f0[64];
            uint32_t f0x230_32;
            uint8_t _pad_0x234[636];
            uint32_t f0x4b0_32;
            uint8_t _pad_0x4b4[141];
            uint8_t f0x541_8;
            uint8_t _pad_0x542[154];
            uint32_t f0x5dc_32;
            uint8_t _pad_0x5e0[12];
            uint8_t f0x5ec_8;
            uint8_t _pad_0x5ed[20];
            uint8_t f0x601_8;
            uint8_t f0x602_8;
            uint8_t _pad_0x603[5];
            uint64_t f0x608_64;
            uint64_t f0x610_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1516];
            uint32_t f0x5ec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145807fa0_0) == 1560, "");
struct s_145807fa0_34 {
    uint8_t _pad_0x0[5264];
    uint64_t f0x1490_64;
    uint64_t f0x1498_64;
    uint8_t _pad_0x14a0[22984];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145807fa0_34) == 28272, "");
struct s_1458083d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458083d0_0) == 16, "");
struct s_1458084a0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458084a0_3) == 16, "");
#define s_1458088f0_1 class_1465ce930

struct class_1465a5750;
struct class_1465ce900;
struct class_1465ce930;
struct s_1403ddab0_33;
struct s_141a2db80_1;
struct s_140095400_0;
struct s_1458083d0_0;
struct s_1458084a0_3;
struct s_1458083d0_0;
struct s_1400016d0_33;
#define s_1458088f0_1 class_1465ce930
struct class_1465ce930;

extern const uint8_t g_1465ce900[];

int32_t sub_145807fa0(struct class_1465a5750 *a1);
uint64_t sub_1458083a0(struct s_1456eb0f0_0 *a1);
void sub_1458083d0(struct s_1458083d0_0 *a1);
void sub_145808430(uint32_t a1, uint32_t a2, uint32_t a3);
uint64_t sub_145808530(struct s_1456eb0f0_0 *a1, struct s_1458088f0_1 *a2);
void sub_145808560(struct s_145808560_0 *a1, struct s_1458088f0_1 *a2);
int32_t sub_1458085c0(struct s_145808860_0 *a1, struct s_141a2db80_1 *a2, struct class_1465ce930 *a3, float a4, uint32_t a5);
int32_t sub_145808860(struct s_145808860_0 *a1, struct s_141a2db80_1 *a2, struct s_141a2d5d0_1 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
