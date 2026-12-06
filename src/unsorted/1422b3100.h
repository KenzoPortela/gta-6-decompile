#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b3370_32 s_140147100_32
#define s_1422b34a0_34 s_14074bad0_0
#define s_1422b3370_16 s_141e20720_36
#define s_1422b3210_32 s_140001550_32
#define s_1422b3210_33 s_140001140_32
#define s_1422b3210_34 s_14031f560_33
#define s_1422b3210_35 s_140003a10_33
#define s_1422b3210_36 s_140003a10_33
#define s_1422b3370_0 s_140003730_35
#define s_1422b3370_33 s_1401457e0_40
#define s_1422b3490_0 s_140001550_33
#define s_1422b3490_1 s_140001550_33
#define s_1422b34a0_33 s_140001440_34
#define s_1422b34a0_35 s_14005bce0_43
#define s_1422b34a0_37 s_140096f50_49
#define s_1422b39d0_1 s_1422b34a0_37
#define s_1422b34a0_38 s_14005bce0_43
#define s_1422b34a0_39 s_140b84d70_33
#define s_1422b34a0_40 s_140b84d70_33
#define s_1422b3820_32 s_140001550_32
#define s_1422b3820_33 s_14005bce0_43
#define s_1422b3820_34 s_140231120_60
#define s_1422b3820_35 s_140003a10_33
#define s_1422b3820_36 s_140003a10_33
#define s_1422b39d0_32 s_14005bce0_43

#define FD_SLOTS_class_14630eb90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14630eb90_vtbl { FD_SLOTS_class_14630eb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630eb90_vtbl) == 24, "");
#define FD_FIELDS_class_14630eb90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14630eb90 { union { struct class_14630eb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630eb90 
#ifdef __cplusplus
struct class_14630eb90 * ctor(); struct class_14630eb90 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630eb90) == 24, "");
struct s_1422b34a0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[1];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b34a0_32) == 12, "");
struct s_1422b34a0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[194940];
    uint8_t f0x2f990_8;
    uint8_t _pad_0x2f991[47];
    uint32_t f0x2f9c0_32;
    uint8_t _pad_0x2f9c4[76];
    uint8_t f0x2fa10_8;
    uint8_t _pad_0x2fa11[3];
    uint8_t f0x2fa14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b34a0_36) == 195093, "");
struct s_1422b3820_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[29];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b3820_0) == 44, "");

struct s_140003730_35;
struct s_140001550_33;
struct s_140001550_33;
struct s_1422b3820_0;
struct s_140096f50_49;

int32_t sub_1422b3100(void *a1);
int8_t sub_1422b3210(void);
void sub_1422b3370(struct s_1422b3370_0 *a1, void *a2);
int32_t sub_1422b3490(struct s_1422b3490_0 *a1, struct s_1422b3490_1 *a2);
void sub_1422b34a0(void *a1);
void sub_1422b3820(struct s_1422b3820_0 *a1);
void sub_1422b39d0(void *a1, struct s_1422b39d0_1 *a2);

#ifdef __cplusplus
}
#endif
