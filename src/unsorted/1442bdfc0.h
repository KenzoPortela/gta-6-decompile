#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ce868 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465ce868_vtbl { FD_SLOTS_class_1465ce868 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce868_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce868 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;
struct class_1465ce868 { union { struct class_1465ce868_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce868 
#ifdef __cplusplus
struct class_1465ce868 * ctor(); struct class_1465ce868 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce868) == 32, "");

struct class_14659e650;
struct class_1465ce868;

extern const uint8_t g_1465ce868[];
extern uint64_t g_146ccf620;

struct class_1465ce868 *sub_1442bdfc0(void);
void sub_1442bdff0(uint64_t a1, struct class_1465ce868 *a2);
struct class_14659e650 *class_1465ce868__vf1(void);

#ifdef __cplusplus
}
#endif
