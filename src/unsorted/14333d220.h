#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f92a0 \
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
    fn_t vf15;
struct class_1463f92a0_vtbl { FD_SLOTS_class_1463f92a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f92a0_vtbl) == 128, "");
#define FD_FIELDS_class_1463f92a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1463f92a0 { union { struct class_1463f92a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f92a0 
#ifdef __cplusplus
int8_t vf9(void *a2, struct s_140001440_32 *a3); void vf10(struct s_140001440_32 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f92a0) == 24, "");

struct class_1463f92a0;

extern const uint8_t g_1463f92a0[];

struct class_1463f92a0 *sub_14333d220(void);
void sub_14333d250(uint64_t a1, struct class_1463f92a0 *a2);

#ifdef __cplusplus
}
#endif
