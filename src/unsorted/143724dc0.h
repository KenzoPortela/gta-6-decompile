#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143724dc0_32 s_140001550_32
#define s_143724dc0_33 s_140003a10_33
#define s_143724dc0_34 s_140003fc0_33

#define FD_SLOTS_class_1464f3590 \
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
struct class_1464f3590_vtbl { FD_SLOTS_class_1464f3590 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f3590_vtbl) == 88, "");
#define FD_FIELDS_class_1464f3590 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t _pad_0x1e[2]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1464f3590 { union { struct class_1464f3590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f3590 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f3590) == 48, "");

struct class_1464f3590;

extern const uint8_t g_1464f3590[];

struct class_1464f3590 *sub_143724dc0(void);

#ifdef __cplusplus
}
#endif
