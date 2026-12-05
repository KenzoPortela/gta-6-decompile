#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14654d3c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14654d3c0_vtbl { FD_SLOTS_class_14654d3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d3c0_vtbl) == 72, "");
#define FD_FIELDS_class_14654d3c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[70]; \
            uint8_t f0x4e_8; \
            uint8_t _pad_0x4f[1]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_14654d3c0 { union { struct class_14654d3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d3c0 
#ifdef __cplusplus
int32_t vf2(); int32_t vf6(); int8_t vf5(); struct class_14654d3c0 * ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d3c0) == 96, "");

struct class_14654d3c0;


#ifdef __cplusplus
}
#endif
