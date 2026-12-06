#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d2740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1463d2740_vtbl { FD_SLOTS_class_1463d2740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2740_vtbl) == 80, "");
#define FD_FIELDS_class_1463d2740 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d2740 { union { struct class_1463d2740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2740 
#ifdef __cplusplus
uint64_t vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2740) == 16, "");

struct class_1463d2740;

extern const uint8_t g_1463d2740[];

struct class_1463d2740 *sub_143172c10(void);
void sub_143172c40(uint64_t a1, struct class_1463d2740 *a2);

#ifdef __cplusplus
}
#endif
