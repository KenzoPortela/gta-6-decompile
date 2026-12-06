#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146196bd0 \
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
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146196bd0_vtbl { FD_SLOTS_class_146196bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196bd0_vtbl) == 176, "");
#define FD_FIELDS_class_146196bd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146196bd0 { union { struct class_146196bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196bd0 
#ifdef __cplusplus
int32_t vf12(void *a2, void *a3); struct class_146196bd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196bd0) == 16, "");

struct class_146196bd0;

extern const uint8_t g_146196bd0[];

struct class_146196bd0 *sub_14224b280(void);
void sub_14224b2b0(uint64_t a1, struct class_146196bd0 *a2);
uint64_t sub_14224b2c0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
