#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141430000_32 s_1400016d0_33
#define s_141430100_32 s_1400016d0_33
#define s_141430210_0 s_1400016d0_33
#define s_141430270_0 s_1400016d0_33
#define s_141430390_0 s_1400016d0_33
#define s_1414305d0_32 s_1400016d0_33
#define s_141430730_0 s_1400016d0_33
#define s_141430000_1 s_14000a5e0_0
#define s_141430060_32 s_14003db40_0
#define s_1414300b0_32 s_14003db40_0
#define s_141430100_33 s_1409a12c0_33
#define s_141430270_32 s_1409a12c0_33
#define s_141430390_32 s_140127da0_36
#define s_141430390_34 s_1403f1db0_34
#define s_141430390_35 s_140127da0_36
#define s_1414305d0_33 s_140540620_32
#define s_1414305d0_34 s_140127da0_36
#define s_141430730_32 s_140127da0_36

#define FD_SLOTS_class_14633edd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633edd0_vtbl { FD_SLOTS_class_14633edd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633edd0_vtbl) == 40, "");
#define FD_SLOTS_class_14633efb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633efb0_vtbl { FD_SLOTS_class_14633efb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633efb0_vtbl) == 40, "");
#define FD_FIELDS_class_14633edd0 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t f0xa_8; \
            uint8_t f0xb_8; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[2]; \
            uint32_t f0xa_32; \
        }; \
    };
struct class_14633edd0 { union { struct class_14633edd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633edd0 
#ifdef __cplusplus
struct class_14633edd0 * ctor(); uint64_t vf3(struct s_141430100_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633edd0) == 16, "");
#define FD_FIELDS_class_14633efb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14633efb0 { union { struct class_14633efb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633efb0 
#ifdef __cplusplus
struct class_14633efb0 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633efb0) == 24, "");
struct s_141430100_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430100_1) == 16, "");
struct s_141430210_32 {
    uint8_t _pad_0x0[792];
    uint16_t f0x318_16;
    uint8_t _pad_0x31a[6];
    uint8_t f0x320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430210_32) == 801, "");
struct s_141430390_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430390_33) == 1096, "");
struct s_1414305d0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414305d0_1) == 25, "");

struct class_14633edd0;
struct class_14633ee90;
struct class_14633efb0;
struct s_14000a5e0_0;
struct s_141430100_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1414305d0_1;
struct s_1400016d0_33;

void sub_141430060(uint32_t a1, uint32_t a2);
void sub_141430090(void *a1, uint32_t a2);
int32_t sub_1414300a0(void *a1, uint32_t a2);
void sub_1414300b0(uint32_t a1, uint32_t a2);
void sub_1414300e0(void *a1, uint32_t a2);
int32_t sub_1414300f0(void *a1, uint32_t a2);
uint64_t sub_141430200(struct s_141430270_0 *a1);
void sub_141430210(struct s_141430210_0 *a1, uint16_t a2, uint8_t a3);
int8_t sub_141430260(uint16_t a1);
__regs_t sub_141430270(struct s_141430270_0 *a1, uint8_t a2);
uint64_t sub_141430390(struct s_141430390_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_141430730(struct s_141430730_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
