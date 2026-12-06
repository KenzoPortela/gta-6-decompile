#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b1b30_32 s_140026830_32

#define FD_SLOTS_class_14632da90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632da90_vtbl { FD_SLOTS_class_14632da90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632da90_vtbl) == 24, "");
#define FD_FIELDS_class_14632da90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14632da90 { union { struct class_14632da90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632da90 
#ifdef __cplusplus
struct class_14632da90 * deleting_dtor(uint64_t a2); uint64_t vf1(struct s_1419b1b30_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632da90) == 40, "");
struct s_1419b1b30_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1b30_1) == 16, "");

struct class_14632da90;
struct s_1419b1b30_1;


#ifdef __cplusplus
}
#endif
