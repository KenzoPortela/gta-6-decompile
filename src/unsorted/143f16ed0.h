#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563870 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563870_vtbl { FD_SLOTS_class_146563870 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563870_vtbl) == 32, "");
#define FD_FIELDS_class_146563870 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146563870 { union { struct class_146563870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563870 
#ifdef __cplusplus
struct class_146563870 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563870) == 312, "");

struct class_146563870;

extern const uint8_t g_146563870[];
extern uint64_t g_14994d630;
extern uint8_t g_14994d638[];
extern uint32_t g_14994d63c;
extern uint64_t g_14994d640;
extern uint8_t g_14994d648[];
extern uint8_t g_14994d6c8[];
extern uint32_t g_14994d6cc;
extern uint64_t g_14994d6d0;
extern uint8_t g_14994d6d8[];
extern uint8_t g_14994d758[];
extern uint32_t g_14994d75c;
extern uint64_t g_14994d760;
extern uint8_t g_14994d768[];

void sub_143f16ed0(void);

#ifdef __cplusplus
}
#endif
