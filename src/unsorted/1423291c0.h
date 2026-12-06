#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bef00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461bef00_vtbl { FD_SLOTS_class_1461bef00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bef00_vtbl) == 72, "");
#define FD_FIELDS_class_1461bef00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1461bef00 { union { struct class_1461bef00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bef00 
#ifdef __cplusplus
int32_t sub_1423292d0(uint64_t a2); int32_t vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bef00) == 32, "");

struct class_1461bef00;
struct class_14659e650;

extern const uint8_t g_1461bef00[];
extern uint64_t g_1468691a0;
extern uint8_t g_14686a940[];
extern uint8_t g_14686a944[];

uint64_t sub_1423291c0(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461bef00__vf7(void);
struct class_1461bef00 *sub_1423291f0(void);
void sub_142329230(uint64_t a1, struct class_1461bef00 *a2);
uint64_t sub_142329250(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
