#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463bcbe0 \
    fn_t vf0_deleting_dtor;
struct class_1463bcbe0_vtbl { FD_SLOTS_class_1463bcbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bcbe0_vtbl) == 8, "");
#define FD_FIELDS_class_1463bcbe0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;
struct class_1463bcbe0 { union { struct class_1463bcbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bcbe0 
#ifdef __cplusplus
struct class_1463bcbe0 * ctor(); struct class_1463bcbe0 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bcbe0) == 136, "");
struct s_141abcea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint32_t f0xc8_32;
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[3];
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abcea0_0) == 212, "");

struct class_1463bcbe0;
struct s_141abcea0_0;

extern const uint8_t g_1463bcbe0[];

struct s_141abcea0_0 *sub_141abcea0(struct s_141abcea0_0 *a1);

#ifdef __cplusplus
}
#endif
