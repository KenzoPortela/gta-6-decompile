#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463431d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463431d0_vtbl { FD_SLOTS_class_1463431d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463431d0_vtbl) == 72, "");
#define FD_FIELDS_class_1463431d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463431d0 { union { struct class_1463431d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463431d0 
#ifdef __cplusplus
struct class_1463431d0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463431d0) == 40, "");

struct class_1463431d0;

extern const uint8_t g_1463431d0[];

struct class_1463431d0 *sub_142c2a1b0(void);

#ifdef __cplusplus
}
#endif
