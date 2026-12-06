#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449476c0_32 s_140001550_32
#define s_1449476c0_33 s_140003a10_33

#define FD_SLOTS_class_14669dd20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14669dd20_vtbl { FD_SLOTS_class_14669dd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669dd20_vtbl) == 32, "");
#define FD_FIELDS_class_14669dd20 \
    uint8_t _pad_0x8[24];
struct class_14669dd20 { union { struct class_14669dd20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669dd20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669dd20) == 32, "");

struct class_14659e650;
struct class_14669dd20;
struct class_1466a2250;

extern const uint8_t g_14669dd20[];
extern uint64_t g_146db62f8;

struct class_14659e650 *class_1466a2250__vf2(void);
void sub_144947730(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
