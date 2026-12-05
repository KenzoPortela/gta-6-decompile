#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542920 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146542920_vtbl { FD_SLOTS_class_146542920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542920_vtbl) == 72, "");
#define FD_FIELDS_class_146542920 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146542920 { union { struct class_146542920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542920 
#ifdef __cplusplus
struct class_146542920 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542920) == 32, "");
#define s_141a04070_32 class_146628a10

struct class_1465426c0;
struct class_146542920;

extern const uint8_t g_1465426c0[];


#ifdef __cplusplus
}
#endif
