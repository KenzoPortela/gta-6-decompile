#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141333de0_1 s_14002dec0_36
#define s_141333de0_32 s_1400cb5a0_35
#define s_141333de0_33 s_1401e8d30_33
#define s_141333de0_34 s_140050480_35
#define s_141333de0_35 s_140001440_32
#define s_141334060_32 s_14027a5a0_34
#define s_141334060_33 s_140003340_34

#define FD_SLOTS_class_1465cb2a0 \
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
    fn_t vf10;
struct class_1465cb2a0_vtbl { FD_SLOTS_class_1465cb2a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cb2a0_vtbl) == 88, "");
#define FD_FIELDS_class_1465cb2a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t f0x1a_8; \
            uint8_t f0x1b_8; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465cb2a0 { union { struct class_1465cb2a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cb2a0 
#ifdef __cplusplus
int32_t vf4(struct s_14002dec0_36 *a2); struct class_1465cb2a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cb2a0) == 48, "");

struct class_1465cb2a0;
struct s_14002dec0_36;

extern uint32_t g_1476142d0;

void *sub_141334030(void *a1, uint16_t a2);
void sub_141334060(uint32_t a1);

#ifdef __cplusplus
}
#endif
