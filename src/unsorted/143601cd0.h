#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143601cd0_32 s_140001440_32
#define s_143601e30_32 s_140001440_32

#define FD_SLOTS_class_146478c00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146478c00_vtbl { FD_SLOTS_class_146478c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478c00_vtbl) == 72, "");
#define FD_FIELDS_class_146478c00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146478c00 { union { struct class_146478c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478c00 
#ifdef __cplusplus
struct class_146478c00 * ctor(); struct class_146478c00 * deleting_dtor(uint32_t a2); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478c00) == 32, "");

struct class_146478c00;
struct class_146478c50;
struct s_14004dc20_0;

extern const uint8_t g_146478c00[];

int8_t class_146478c50__vf5(uint64_t a1, uint32_t a2);
void *class_146478c50__vf6(uint64_t a1, void *a2);
void sub_143601d80(void *a1, uint32_t a2, void *a3, float a4);
void sub_143601dc0(uint64_t a1, struct class_146478c00 *a2);

#ifdef __cplusplus
}
#endif
