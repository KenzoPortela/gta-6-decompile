#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd5870_32 s_140001550_32
#define s_142cd5870_33 s_140003a10_33
#define s_142cd5870_34 s_140003fc0_33

#define FD_SLOTS_class_14635fd40 \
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
struct class_14635fd40_vtbl { FD_SLOTS_class_14635fd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635fd40_vtbl) == 168, "");
#define FD_FIELDS_class_14635fd40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t _pad_0x2f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14635fd40 { union { struct class_14635fd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635fd40 
#ifdef __cplusplus
void vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635fd40) == 48, "");

struct class_14635fd40;

extern const uint8_t g_14635fd40[];

struct class_14635fd40 *sub_142cd5870(void);

#ifdef __cplusplus
}
#endif
