#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634dc60 \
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
    fn_t vf20;
struct class_14634dc60_vtbl { FD_SLOTS_class_14634dc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634dc60_vtbl) == 168, "");
#define FD_FIELDS_class_14634dc60 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14634dc60 { union { struct class_14634dc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634dc60 
#ifdef __cplusplus
struct class_14634dc60 * ctor(); void vf19(struct s_140afadc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634dc60) == 24, "");

struct class_14634dc60;

extern const uint8_t g_14634dc60[];

struct class_14634dc60 *sub_142ce8130(void);
void sub_142ce8160(uint64_t a1, struct class_14634dc60 *a2);

#ifdef __cplusplus
}
#endif
