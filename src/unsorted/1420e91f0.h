#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e91f0_32 s_140001440_32
#define s_1420e91f0_34 s_1400fbb80_33

#define FD_SLOTS_class_146608450 \
    fn_t vf0_deleting_dtor; \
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
struct class_146608450_vtbl { FD_SLOTS_class_146608450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146608450_vtbl) == 88, "");
#define FD_FIELDS_class_146608450 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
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
struct class_146608450 { union { struct class_146608450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146608450 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146608450 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146608450) == 40, "");
struct s_1420e91f0_33 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e91f0_33) == 1624, "");

struct class_146608450;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
