#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af1ce0_33 s_1400ea470_0
#define s_141af1ce0_32 s_140001440_32
#define s_141af1d60_0 s_140031a00_38

#define FD_SLOTS_class_1464fe210 \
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
struct class_1464fe210_vtbl { FD_SLOTS_class_1464fe210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe210_vtbl) == 88, "");
#define FD_FIELDS_class_1464fe210 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1464fe210 { union { struct class_1464fe210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fe210 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fe210) == 32, "");

struct class_1464fe210;
struct s_14004dc20_0;
struct s_140031a00_38;

int8_t sub_141af1d60(struct s_141af1d60_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
