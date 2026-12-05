#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437288e0_32 s_140001440_32

#define FD_SLOTS_class_1464ecff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ecff0_vtbl { FD_SLOTS_class_1464ecff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecff0_vtbl) == 24, "");
#define FD_FIELDS_class_1464ecff0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1464ecff0 { union { struct class_1464ecff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ecff0 
#ifdef __cplusplus
int8_t vf1(struct s_14004dc20_0 *a2, void *a3); struct class_1464ecff0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ecff0) == 40, "");

struct class_1464ecff0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
