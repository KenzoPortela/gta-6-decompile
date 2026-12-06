#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141472c10_32 s_140a79160_32

#define FD_SLOTS_class_1463e47a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e47a0_vtbl { FD_SLOTS_class_1463e47a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e47a0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e47a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[12]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[32]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[4]; \
            uint64_t f0x4c_64; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint64_t f0x44_64; \
        }; \
    };
struct class_1463e47a0 { union { struct class_1463e47a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e47a0 
#ifdef __cplusplus
struct class_1463e47a0 * ctor(); struct class_1463e47a0 * deleting_dtor(uint64_t a2); struct class_1463e47f0 * sub_141472c10(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e47a0) == 120, "");

struct class_1463e47a0;
struct class_1463e47f0;


#ifdef __cplusplus
}
#endif
