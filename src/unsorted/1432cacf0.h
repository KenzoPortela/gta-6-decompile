#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e9640 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463e9640_vtbl { FD_SLOTS_class_1463e9640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9640_vtbl) == 32, "");
#define FD_FIELDS_class_1463e9640 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint32_t f0x21_32; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint8_t f0x24_8; \
        }; \
    };
struct class_1463e9640 { union { struct class_1463e9640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9640 
#ifdef __cplusplus
struct class_1463e9640 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9640) == 48, "");

struct class_1463e9640;

extern const uint8_t g_1463e9640[];


#ifdef __cplusplus
}
#endif
