#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314f490_1 s_140242850_1
#define s_14314f490_32 s_140004220_32

#define FD_SLOTS_class_14671a640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a640_vtbl { FD_SLOTS_class_14671a640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a640_vtbl) == 40, "");
#define FD_FIELDS_class_14671a640 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14671a640 { union { struct class_14671a640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a640 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671a640 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a640) == 40, "");

struct class_14671a640;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif
