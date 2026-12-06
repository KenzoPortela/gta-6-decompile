#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639ab50 \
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
struct class_14639ab50_vtbl { FD_SLOTS_class_14639ab50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ab50_vtbl) == 88, "");
#define FD_FIELDS_class_14639ab50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[11]; \
            uint64_t f0x1f_64; \
            uint8_t _pad_0x27[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint16_t f0x24_16; \
            uint8_t f0x26_8; \
        }; \
    };
struct class_14639ab50 { union { struct class_14639ab50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ab50 
#ifdef __cplusplus
struct class_14639ab50 * ctor(uint64_t a2); uint64_t vf5(uint64_t a2); uint64_t vf6(uint64_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ab50) == 40, "");

struct class_14639ab50;

extern const uint8_t g_14639ab50[];

struct class_14639ab50 *sub_1412cfe50(uint64_t a1);

#ifdef __cplusplus
}
#endif
