#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314fe80_32 s_1400df830_33

#define FD_SLOTS_class_14671a9d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a9d0_vtbl { FD_SLOTS_class_14671a9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a9d0_vtbl) == 40, "");
#define FD_FIELDS_class_14671a9d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14671a9d0 { union { struct class_14671a9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a9d0 
#ifdef __cplusplus
int32_t vf2(); struct class_14671a9d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a9d0) == 40, "");

struct class_14671a9d0;


#ifdef __cplusplus
}
#endif
