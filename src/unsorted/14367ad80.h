#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488b30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146488b30_vtbl { FD_SLOTS_class_146488b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488b30_vtbl) == 72, "");
#define FD_FIELDS_class_146488b30
struct class_146488b30 { union { struct class_146488b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488b30) == 8, "");

struct class_146488b30;

extern const uint8_t g_146488b30[];

struct class_146488b30 *sub_14367ad80(void);
void sub_14367adb0(uint64_t a1, struct class_146488b30 *a2);

#ifdef __cplusplus
}
#endif
