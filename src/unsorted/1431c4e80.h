#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d5500 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d5500_vtbl { FD_SLOTS_class_1463d5500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5500_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5500 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_1463d5500 { union { struct class_1463d5500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5500 
#ifdef __cplusplus
struct class_1463d5500 * ctor(); struct class_1463d5500 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5500) == 56, "");

struct class_1463d5500;
struct class_14659e650;

extern const uint8_t g_1463d5500[];
extern uint64_t g_146ac9f40;

struct class_1463d5500 *sub_1431c4e80(void);
void sub_1431c4eb0(uint64_t a1, struct class_1463d5500 *a2);
int8_t class_1463d5500__vf2(uint64_t a1, uint32_t a2);
void *class_1463d5500__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_1463d5500__vf5(void);

#ifdef __cplusplus
}
#endif
