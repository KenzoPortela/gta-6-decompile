#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146321be0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146321be0_vtbl { FD_SLOTS_class_146321be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146321be0_vtbl) == 24, "");
#define FD_FIELDS_class_146321be0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t f0x9_8; \
            uint8_t _pad_0xa[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
        }; \
    };
struct class_146321be0 { union { struct class_146321be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146321be0 
#ifdef __cplusplus
struct class_146321be0 * ctor(); struct class_146324b70 * vf1(struct s_140057970_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146321be0) == 16, "");

struct class_146321be0;

extern const uint8_t g_146321be0[];

struct class_146321be0 *sub_14165ccd0(void);

#ifdef __cplusplus
}
#endif
