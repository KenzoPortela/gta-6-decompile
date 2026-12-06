#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fe460 \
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
struct class_1465fe460_vtbl { FD_SLOTS_class_1465fe460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe460_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe460 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
            uint8_t _pad1_0x20[4]; \
            uint16_t f0x24_16; \
        }; \
    };
struct class_1465fe460 { union { struct class_1465fe460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe460 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465fe460 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe460) == 40, "");

struct class_1465fe460;

extern const uint8_t g_1465fe460[];

struct class_1465fe460 *sub_1416150b0(void);

#ifdef __cplusplus
}
#endif
