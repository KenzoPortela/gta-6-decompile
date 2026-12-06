#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146393600 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146393600_vtbl { FD_SLOTS_class_146393600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393600_vtbl) == 48, "");
#define FD_FIELDS_class_146393600 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_146393600 { union { struct class_146393600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393600 
#ifdef __cplusplus
float vf4(); struct class_146393600 * ctor(); struct class_146393600 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393600) == 40, "");

struct class_146393600;
struct class_14659e650;

extern const uint8_t g_146393600[];
extern uint64_t g_146a50868;

struct class_146393600 *sub_142e7f3e0(void);
void sub_142e7f410(uint64_t a1, struct class_146393600 *a2);
int8_t class_146393600__vf1(uint64_t a1, uint32_t a2);
void *class_146393600__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_146393600__vf5(void);

#ifdef __cplusplus
}
#endif
