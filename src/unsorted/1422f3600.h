#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422f38b0_0 s_140787a70_0
#define s_1422f3670_32 s_1414e71d0_32
#define s_1422f3bf0_0 s_1417f2ee0_32
#define s_1422f4520_1 s_1417f2ee0_32
#define s_1422f3600_32 s_140003fc0_36
#define s_1422f3700_32 s_140bbb140_41
#define s_1422f3700_33 s_140003fc0_36
#define s_1422f38b0_1 s_140007b80_0
#define s_1422f38b0_33 s_140003fc0_36
#define s_1422f3ad0_1 s_140005030_32
#define s_1422f3ad0_32 s_140106fd0_42
#define s_1422f3bd0_0 s_140117760_1
#define s_1422f3bd0_1 s_140117760_1
#define s_1422f3bf0_1 s_140007b80_0
#define s_1422f3bf0_32 s_140070be0_0
#define s_1422f40c0_1 s_1422f3da0_0
#define s_1422f4100_0 s_1422f3da0_0
#define s_1422f3da0_32 s_140196350_32
#define s_1422f4100_1 s_14001a900_38
#define s_1422f41f0_1 s_1403873b0_32
#define s_1422f4280_0 s_140095400_0
#define s_1422f4280_32 s_1400095e0_32
#define s_1422f4350_32 s_140003fc0_36
#define s_1422f4450_0 s_140074d80_33
#define s_1422f44e0_1 s_140005030_32
#define s_1422f4500_1 s_140005030_32
#define s_1422f46b0_32 s_140003fc0_36
#define s_1422f4750_32 s_140003fc0_36
#define s_1406436a0_0 s_140026830_32
#define s_1417f2ee0_32 s_140003fc0_0
#define s_1457cdc30_0 s_140787a70_0

#define FD_SLOTS_class_1461af310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461af310_vtbl { FD_SLOTS_class_1461af310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af310_vtbl) == 72, "");
#define FD_SLOTS_class_1461b0d48 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b0d48_vtbl { FD_SLOTS_class_1461b0d48 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d48_vtbl) == 16, "");
#define FD_SLOTS_class_1461b0d58 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461b0d58_vtbl { FD_SLOTS_class_1461b0d58 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d58_vtbl) == 16, "");
#define FD_FIELDS_class_1461af310 \
    uint32_t f0x8_32;
struct class_1461af310 { union { struct class_1461af310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af310 
#ifdef __cplusplus
void vf8(struct class_1461af310 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af310) == 12, "");
#define FD_FIELDS_class_1461b0d48 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[232]; \
    uint64_t f0xf8_64;
struct class_1461b0d48 { union { struct class_1461b0d48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0d48 
#ifdef __cplusplus
struct class_1461b0d70 * vf0(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d48) == 256, "");
#define FD_FIELDS_class_1461b0d58 \
    uint8_t _pad_0x8[220]; \
    uint8_t f0xe4_8; \
    uint8_t _pad_0xe5[11]; \
    uint64_t f0xf0_64;
struct class_1461b0d58 { union { struct class_1461b0d58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0d58 
#ifdef __cplusplus
int32_t vf1(); struct class_1461b0d70 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0d58) == 248, "");
struct s_1422f3700_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f3700_1) == 16, "");
struct s_1422f38b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f38b0_32) == 24, "");
struct s_1422f3ad0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f3ad0_0) == 24, "");
struct s_1422f3da0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f3da0_0) == 44, "");
struct s_1422f4450_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[216];
    uint64_t f0x1b8_64;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint8_t f0x1c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f4450_1) == 457, "");
#define s_1422f3670_0 class_1461b0d70

struct class_1461af310;
struct class_1461b0d48;
struct class_1461b0d58;
struct class_1461b0d70;
struct s_140026830_32;
#define s_1422f3670_0 class_1461b0d70
struct class_1461b0d70;
struct s_1422f3700_1;
struct s_140787a70_0;
struct s_140007b80_0;
struct s_1422f3ad0_0;
struct s_140005030_32;
struct s_140117760_1;
struct s_140117760_1;
struct s_140003fc0_0;
struct s_140007b80_0;
struct s_1422f3da0_0;
struct s_1422f3da0_0;
struct s_1422f3da0_0;
struct s_14001a900_38;
struct s_1403873b0_32;
struct s_140095400_0;
struct s_140074d80_33;
struct s_1422f4450_1;
struct s_140005030_32;
struct s_140005030_32;
struct s_140003fc0_0;
struct s_140787a70_0;

extern const uint8_t g_1461af310[];
extern const uint8_t g_1461b0d70[];

void sub_1422f3600(uint64_t a1, struct class_1461b0d70 *a2);
void sub_1422f3670(struct s_1422f3670_0 *a1);
uint64_t sub_1422f3700(struct s_1457cdc30_0 *a1, struct s_1422f3700_1 *a2);
int8_t class_1461af310__vf0(uint64_t a1, void *a2);
void *class_1461af310__vf1(uint64_t a1, void *a2);
void *sub_1422f37c0(uint64_t a1, void *a2);
void *sub_1422f3800(uint64_t a1, void *a2);
void sub_1422f3820(void *a1);
int8_t sub_1422f3830(uint64_t a1, void *a2);
int8_t sub_1422f3860(uint32_t a1);
void sub_1422f3890(void *a1);
uint64_t sub_1422f38a0(void *a1, void *a2);
void sub_1422f38b0(struct s_1422f38b0_0 *a1, struct s_1422f38b0_1 *a2);
uint64_t sub_1422f3a30(void *a1, uint32_t a2);
int8_t sub_1422f3ad0(struct s_1422f3ad0_0 *a1, struct s_1422f3ad0_1 *a2, struct s_1422f3da0_0 *a3);
void sub_1422f3bd0(struct s_1422f3bd0_0 *a1, struct s_1422f3bd0_1 *a2);
uint64_t sub_1422f3bf0(struct s_1422f3bf0_0 *a1, struct s_1422f3bf0_1 *a2);
int32_t sub_1422f3da0(struct s_1422f3da0_0 *a1, void *a2, uint8_t a3, void *a4);
void sub_1422f40c0(void *a1, struct s_1422f40c0_1 *a2);
int8_t sub_1422f4100(struct s_1422f4100_0 *a1, struct s_1422f4100_1 *a2);
void sub_1422f41f0(void *a1, struct s_1422f41f0_1 *a2);
void *sub_1422f4220(void *a1);
void sub_1422f4230(void *a1, uint64_t a2, uint64_t a3);
int32_t sub_1422f4280(struct s_1422f4280_0 *a1, void *a2);
void sub_1422f42d0(struct s_1406436a0_0 *a1, void *a2);
uint64_t sub_1422f4300(void *a1, void *a2);
int8_t class_1461af360__vf0(uint64_t a1, void *a2);
void *class_1461af360__vf1(uint64_t a1, void *a2);
int8_t sub_1422f4450(struct s_1422f4450_0 *a1, struct s_1422f4450_1 *a2);
void sub_1422f44e0(void *a1, struct s_1422f44e0_1 *a2);
void sub_1422f4500(void *a1, struct s_1422f4500_1 *a2);
void sub_1422f4520(void *a1, struct s_1422f4520_1 *a2, uint32_t a3, uint32_t a4);
uint64_t sub_1422f4600(void *a1, void *a2, uint8_t a3);
uint64_t sub_1422f4650(uint32_t a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
