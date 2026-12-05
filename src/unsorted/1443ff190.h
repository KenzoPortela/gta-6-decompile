#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443ff190_32 s_140001550_32
#define s_1443ff190_33 s_140003a10_33
#define s_1443ff190_34 s_140003fc0_33

#define FD_SLOTS_class_1466168f0 \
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
struct class_1466168f0_vtbl { FD_SLOTS_class_1466168f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466168f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466168f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466168f0 { union { struct class_1466168f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466168f0 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466168f0) == 32, "");

struct class_1466168f0;

extern const uint8_t g_1466168f0[];

void sub_1443ff190(uint64_t a1, struct class_1466168f0 *a2);

#ifdef __cplusplus
}
#endif
