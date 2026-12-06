#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a2540_0 s_1406ecac0_37
#define s_1413a2540_32 s_1404f8bc0_32

#define FD_SLOTS_class_14631a590 \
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
struct class_14631a590_vtbl { FD_SLOTS_class_14631a590 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631a590_vtbl) == 176, "");
#define FD_FIELDS_class_14631a590 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14631a590 { union { struct class_14631a590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631a590 
#ifdef __cplusplus
uint64_t vf7(struct s_1406ecac0_37 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631a590) == 16, "");

struct class_14631a590;
struct s_1406ecac0_37;

uint64_t sub_1413a2540(struct s_1413a2540_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
