#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314e660_1 s_140242850_1

#define FD_SLOTS_class_14671d860 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d860_vtbl { FD_SLOTS_class_14671d860 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d860_vtbl) == 40, "");
#define FD_FIELDS_class_14671d860 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14671d860 { union { struct class_14671d860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d860 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671d860 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d860) == 32, "");
struct s_14314e660_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[248];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314e660_32) == 268, "");

struct class_14671d860;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif
