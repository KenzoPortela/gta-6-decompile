#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ccca30_32 s_140001550_32
#define s_142ccca30_33 s_140003a10_33
#define s_142ccca30_34 s_140003fc0_33

#define FD_SLOTS_class_146363050 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_146363050_vtbl { FD_SLOTS_class_146363050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146363050_vtbl) == 168, "");
#define FD_FIELDS_class_146363050 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint64_t f0x14_64; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_146363050 { union { struct class_146363050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146363050 
#ifdef __cplusplus
uint64_t vf19(struct s_14055b390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146363050) == 32, "");

struct class_146363050;

extern const uint8_t g_146363050[];

struct class_146363050 *sub_142ccca30(void);

#ifdef __cplusplus
}
#endif
