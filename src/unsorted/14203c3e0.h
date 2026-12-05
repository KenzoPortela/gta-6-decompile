#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203c3e0_32 s_140001440_32

#define FD_SLOTS_class_14647d8d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14647d8d0_vtbl { FD_SLOTS_class_14647d8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d8d0_vtbl) == 88, "");
#define FD_FIELDS_class_14647d8d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14647d8d0 { union { struct class_14647d8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d8d0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_14647d8d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d8d0) == 32, "");
struct s_14203c3e0_33 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203c3e0_33) == 28272, "");
struct s_14203c3e0_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203c3e0_34) == 80, "");

struct class_14647d8d0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
