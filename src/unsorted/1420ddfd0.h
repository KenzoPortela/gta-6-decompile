#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ddfd0_32 s_140001440_32
#define s_1420ddfd0_34 s_140001440_34
#define s_1420ddfd0_35 s_140001440_34

#define FD_SLOTS_class_14661f930 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14661f930_vtbl { FD_SLOTS_class_14661f930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661f930_vtbl) == 88, "");
#define FD_FIELDS_class_14661f930 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[32]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[8]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[66]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_14661f930 { union { struct class_14661f930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661f930 
#ifdef __cplusplus
int32_t sub_1443e86e0(uint32_t a2, struct s_1401eb240_34 *a3); int8_t sub_1443e8720(struct s_140001440_32 *a2); int8_t vf4(struct s_14004dc20_0 *a2); struct class_14661f930 * ctor(); struct class_14661f930 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661f930) == 80, "");
struct s_1420ddfd0_33 {
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64;
    uint8_t _pad_0xb18[48];
    uint64_t f0xb48_64;
    uint64_t f0xb50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ddfd0_33) == 2904, "");

struct class_14661f930;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
