#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463aab70 \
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
    fn_t vf12;
struct class_1463aab70_vtbl { FD_SLOTS_class_1463aab70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aab70_vtbl) == 104, "");
#define FD_FIELDS_class_1463aab70
struct class_1463aab70 { union { struct class_1463aab70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aab70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aab70) == 8, "");

struct class_1463aab70;

extern const uint8_t g_1463aab70[];

struct class_1463aab70 *sub_142f13b50(void);
void sub_142f13b80(uint64_t a1, struct class_1463aab70 *a2);

#ifdef __cplusplus
}
#endif
