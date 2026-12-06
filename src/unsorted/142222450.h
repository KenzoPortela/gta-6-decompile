#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618dfa0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14618dfa0_vtbl { FD_SLOTS_class_14618dfa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618dfa0_vtbl) == 48, "");
#define FD_FIELDS_class_14618dfa0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[20]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[13]; \
            uint64_t f0x15_64; \
        }; \
    };
struct class_14618dfa0 { union { struct class_14618dfa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618dfa0 
#ifdef __cplusplus
int8_t vf1(uint32_t a2); struct class_14618dfa0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14618dfa0) == 64, "");

struct class_14618dfa0;

extern const uint8_t g_14618dfa0[];

struct class_14618dfa0 *sub_142222450(void);

#ifdef __cplusplus
}
#endif
