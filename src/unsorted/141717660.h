#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d360_vtbl { FD_SLOTS_class_14659d360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d360_vtbl) == 32, "");
#define FD_FIELDS_class_14659d360 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[1]; \
            uint8_t f0x13_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14659d360 { union { struct class_14659d360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d360 
#ifdef __cplusplus
struct class_14659d360 * ctor_2(); struct class_14659d360 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d360) == 20, "");
#define s_141717660_32 class_146628a10

struct class_14659d360;

extern const uint8_t g_14659d360[];
extern uint64_t g_14999b098;
extern uint64_t g_14999b0a0;


#ifdef __cplusplus
}
#endif
