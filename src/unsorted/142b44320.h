#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146334540 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146334540_vtbl { FD_SLOTS_class_146334540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146334540_vtbl) == 32, "");
#define FD_FIELDS_class_146334540 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_146334540 { union { struct class_146334540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146334540 
#ifdef __cplusplus
struct class_146334540 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146334540) == 32, "");

struct class_146334540;

extern const uint8_t g_146334540[];

struct class_146334540 *sub_142b44320(void);
void sub_142b44360(uint64_t a1, struct class_146334540 *a2);

#ifdef __cplusplus
}
#endif
