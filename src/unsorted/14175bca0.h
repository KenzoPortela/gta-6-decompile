#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175bcd0_32 s_140001550_32
#define s_14175bcd0_33 s_140003a10_33
#define s_14175bcd0_34 s_140003fc0_33
#define s_14175bcd0_35 s_140003a10_33
#define s_14175bcd0_36 s_140003a10_33

#define FD_SLOTS_class_1465d0480 \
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
struct class_1465d0480_vtbl { FD_SLOTS_class_1465d0480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0480_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0480 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[4]; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[8]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t f0x42_8; \
            uint8_t f0x43_8; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[31]; \
            uint32_t f0x3f_32; \
        }; \
    };
struct class_1465d0480 { union { struct class_1465d0480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0480 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465d0480 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0480) == 72, "");

struct class_1465d0480;

extern const uint8_t g_1465d0480[];

struct class_1465d0480 *sub_14175bca0(void);

#ifdef __cplusplus
}
#endif
