#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146375b70 \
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
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39;
struct class_146375b70_vtbl { FD_SLOTS_class_146375b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146375b70_vtbl) == 320, "");
#define FD_FIELDS_class_146375b70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint64_t f0xc_64; \
            uint8_t _pad_0x14[20]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_146375b70 { union { struct class_146375b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146375b70 
#ifdef __cplusplus
void vf8(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146375b70) == 56, "");

struct class_146375b70;

extern const uint8_t g_146375b70[];

struct class_146375b70 *sub_142d2f780(void);
void sub_142d2f7c0(uint64_t a1, struct class_146375b70 *a2);

#ifdef __cplusplus
}
#endif
