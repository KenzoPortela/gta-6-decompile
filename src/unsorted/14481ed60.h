#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667ffd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14667ffd0_vtbl { FD_SLOTS_class_14667ffd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffd0_vtbl) == 16, "");
#define FD_FIELDS_class_14667ffd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[3]; \
            uint8_t f0x1b_8; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[15]; \
            uint32_t f0x17_32; \
        }; \
    };
struct class_14667ffd0 { union { struct class_14667ffd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667ffd0 
#ifdef __cplusplus
struct class_14667ffd0 * ctor(); struct class_14667ffd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667ffd0) == 32, "");

struct class_14667ffd0;

extern const uint8_t g_14667ffd0[];

struct class_14667ffd0 *sub_14481ed60(void);
void sub_14481ed90(uint64_t a1, struct class_14667ffd0 *a2);

#ifdef __cplusplus
}
#endif
