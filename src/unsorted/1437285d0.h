#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed040 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ed040_vtbl { FD_SLOTS_class_1464ed040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed040_vtbl) == 48, "");
#define FD_FIELDS_class_1464ed040 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1464ed040 { union { struct class_1464ed040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed040 
#ifdef __cplusplus
int8_t vf4(uint64_t a2, void *a3); struct class_1464ed040 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed040) == 24, "");

struct class_1464ed040;
struct class_14659e650;

extern const uint8_t g_1464ed040[];
extern uint64_t g_146b8f0b0;

struct class_1464ed040 *sub_1437285d0(void);
void sub_143728600(uint64_t a1, struct class_1464ed040 *a2);
int8_t class_1464ed040__vf1(uint64_t a1, uint32_t a2);
void *class_1464ed040__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1464ed040__vf5(void);

#ifdef __cplusplus
}
#endif
