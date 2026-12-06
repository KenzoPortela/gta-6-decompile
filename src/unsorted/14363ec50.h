#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14363ece0_2 s_1403b6c00_1

#define FD_SLOTS_class_14647e850 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647e850_vtbl { FD_SLOTS_class_14647e850 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e850_vtbl) == 56, "");
#define FD_FIELDS_class_14647e850 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14647e850 { union { struct class_14647e850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e850 
#ifdef __cplusplus
struct class_14647e850 * ctor(); struct class_14647e850 * deleting_dtor(uint32_t a2); uint64_t vf4(); void dtor(); void vf2(uint64_t a2, struct s_1403b6c00_1 *a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e850) == 32, "");

struct class_14647e850;
struct class_14659e650;
struct s_1403b6c00_1;

extern const uint8_t g_14647e850[];
extern uint64_t g_146b6fc10;

struct class_14647e850 *sub_14363ec50(void);
void sub_14363ec80(uint64_t a1, struct class_14647e850 *a2);
struct class_14659e650 *class_14647e850__vf6(void);

#ifdef __cplusplus
}
#endif
