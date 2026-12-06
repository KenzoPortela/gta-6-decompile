#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ec9c0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1464ec9c0_vtbl { FD_SLOTS_class_1464ec9c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec9c0_vtbl) == 104, "");
#define FD_FIELDS_class_1464ec9c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1464ec9c0 { union { struct class_1464ec9c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec9c0 
#ifdef __cplusplus
int8_t vf6(struct s_140096f50_44 *a2, uint64_t a3); struct class_1464ec9c0 * deleting_dtor(uint32_t a2); uint64_t vf7(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec9c0) == 32, "");

struct class_1464ec9c0;

extern const uint8_t g_1464ec9c0[];

struct class_1464ec9c0 *sub_143738710(void);

#ifdef __cplusplus
}
#endif
