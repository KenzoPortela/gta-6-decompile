#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661fc90 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_14661fc90_vtbl { FD_SLOTS_class_14661fc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661fc90_vtbl) == 96, "");
#define FD_FIELDS_class_14661fc90 \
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
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[5]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint16_t f0x28_16; \
        }; \
    };
struct class_14661fc90 { union { struct class_14661fc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661fc90 
#ifdef __cplusplus
void * sub_1450e1490(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661fc90) == 56, "");

struct class_14661fc90;

extern const uint8_t g_14661fc90[];

struct class_14661fc90 *sub_1420ddd60(void);

#ifdef __cplusplus
}
#endif
