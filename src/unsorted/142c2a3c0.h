#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146343180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146343180_vtbl { FD_SLOTS_class_146343180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146343180_vtbl) == 72, "");
#define FD_FIELDS_class_146343180 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146343180 { union { struct class_146343180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146343180 
#ifdef __cplusplus
struct class_146343180 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146343180) == 24, "");

struct class_146343180;

extern const uint8_t g_146343180[];

struct class_146343180 *sub_142c2a3c0(void);

#ifdef __cplusplus
}
#endif
