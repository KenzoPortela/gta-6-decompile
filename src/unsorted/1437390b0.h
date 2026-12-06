#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143739140_32 s_140001440_32

#define FD_SLOTS_class_1464ec980 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ec980_vtbl { FD_SLOTS_class_1464ec980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec980_vtbl) == 24, "");
#define FD_FIELDS_class_1464ec980 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1464ec980 { union { struct class_1464ec980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec980 
#ifdef __cplusplus
struct class_1464ec980 * ctor(); struct class_1464ec980 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec980) == 32, "");

struct class_1464ec980;
struct class_14659e650;

extern const uint8_t g_1464ec980[];
extern uint64_t g_146b85630;

struct class_1464ec980 *sub_1437390b0(void);
void sub_1437390e0(uint64_t a1, struct class_1464ec980 *a2);
struct class_14659e650 *class_1464ec980__vf2(void);

#ifdef __cplusplus
}
#endif
