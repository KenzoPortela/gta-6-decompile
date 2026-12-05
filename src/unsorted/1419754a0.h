#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419754a0_32 s_140ed14d0_32
#define s_1419754a0_33 s_140ed14d0_32
#define s_1419754a0_34 s_140ed14d0_33

#define FD_SLOTS_class_1463964c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463964c0_vtbl { FD_SLOTS_class_1463964c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463964c0_vtbl) == 72, "");
#define FD_FIELDS_class_1463964c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[12]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[16]; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[34]; \
            uint8_t f0x54_8; \
            uint8_t f0x55_8; \
            uint8_t _pad_0x56[34]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint16_t f0x30_16; \
            uint8_t _pad1_0x32[34]; \
            uint16_t f0x54_16; \
        }; \
    };
struct class_1463964c0 { union { struct class_1463964c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463964c0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463964c0 * ctor(); struct class_1463964c0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463964c0) == 120, "");

struct class_1463964c0;

extern uint64_t g_147ed56c8;


#ifdef __cplusplus
}
#endif
