#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414052f0_0 s_1401d6660_0
#define s_141405320_0 s_1401d6660_0
#define s_141405470_0 s_1401d6660_0
#define s_141405790_0 s_1401d6660_0
#define s_141405470_1 s_1400095e0_32
#define s_141405470_32 s_140072420_39
#define s_141405600_32 s_140001550_33
#define s_141405630_1 s_140001550_33
#define s_141405630_2 s_140143bb0_42
#define s_141405790_32 s_1400095e0_32
#define s_141405930_2 s_140143bb0_42
#define s_141405a90_0 s_140fbc780_37
#define s_141405af0_1 s_140003fc0_0
#define s_141405af0_32 s_140196350_32
#define s_141405af0_33 s_140003fc0_0
#define s_141405af0_34 s_140003fc0_0

#define FD_SLOTS_class_1465b4cb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5;
struct class_1465b4cb0_vtbl { FD_SLOTS_class_1465b4cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4cb0_vtbl) == 48, "");
#define FD_SLOTS_class_1465b4f50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465b4f50_vtbl { FD_SLOTS_class_1465b4f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4f50_vtbl) == 56, "");
#define FD_FIELDS_class_1465b4cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
            uint8_t _pad1_0x24[4]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[16]; \
            uint16_t f0x40_16; \
        }; \
    };
struct class_1465b4cb0 { union { struct class_1465b4cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4cb0 
#ifdef __cplusplus
void sub_141405720(uint64_t a2); void sub_1441c2690(uint32_t a2, uint32_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4cb0) == 66, "");
#define FD_FIELDS_class_1465b4f50 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465b4f50 { union { struct class_1465b4f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4f50 
#ifdef __cplusplus
struct class_1465b4c80 * vf4(struct s_140001550_33 *a2, struct s_140143bb0_42 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4f50) == 24, "");
struct s_141405790_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141405790_1) == 48, "");
struct s_141405af0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141405af0_35) == 56, "");
#define s_141405720_0 class_1465b47c0

struct class_1465b4c80;
struct class_1465b4cb0;
struct class_1465b4e00;
struct class_1465b4f50;
struct class_1465b5060;
struct s_1401d6660_0;
struct s_1401d6660_0;
struct s_1401d6660_0;
struct s_1400095e0_32;
struct s_140001550_33;
struct s_140143bb0_42;
struct s_1401d6660_0;
struct s_141405790_1;
struct s_140143bb0_42;
struct s_140fbc780_37;
struct s_140003fc0_0;

extern const uint8_t g_1465b4c80[];
extern const uint8_t g_1465b4cb0[];
extern const uint8_t g_1465b4e00[];
extern uint64_t g_14ab77cd0;
extern uint32_t g_14ab77ce8;
extern uint32_t g_14ab77cec;
extern uint64_t g_14ab77cf0;
extern uint64_t g_14ab77da0;
extern uint32_t g_14ab77db8;
extern uint32_t g_14ab77dbc;
extern uint64_t g_14ab77dc0;
extern uint8_t g_14ab7a317[];
extern uint8_t g_14ab7a318;

void sub_141405270(void);
void sub_1414052f0(struct s_1414052f0_0 *a1);
void sub_141405320(struct s_141405320_0 *a1);
void sub_141405470(struct s_141405470_0 *a1, struct s_141405470_1 *a2);
void *sub_1414055f0(void *a1, uint32_t a2);
int32_t sub_141405600(uint32_t a1, void *a2);
void sub_141405790(struct s_141405790_0 *a1, struct s_141405790_1 *a2);
int32_t sub_1414059e0(uint32_t a1);
void sub_141405a90(struct s_141405a90_0 *a1);
void sub_141405af0(uint32_t a1, struct s_141405af0_1 *a2);

#ifdef __cplusplus
}
#endif
