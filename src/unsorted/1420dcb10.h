#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420dcb10_32 s_140001550_32
#define s_1420dcb10_33 s_140001440_32
#define s_1420dcb10_34 s_1401eaf20_33
#define s_1420dcb10_35 s_140ef6360_33
#define s_1420dcb10_36 s_140003a10_33

#define FD_SLOTS_class_146621670 \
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
struct class_146621670_vtbl { FD_SLOTS_class_146621670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146621670_vtbl) == 88, "");
#define FD_FIELDS_class_146621670 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[24]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_146621670 { union { struct class_146621670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146621670 
#ifdef __cplusplus
struct class_146621670 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146621670) == 72, "");

struct class_146621670;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
