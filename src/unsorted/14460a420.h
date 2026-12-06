#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14664da70 \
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
    fn_t vf10;
struct class_14664da70_vtbl { FD_SLOTS_class_14664da70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664da70_vtbl) == 88, "");
#define FD_FIELDS_class_14664da70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14664da70 { union { struct class_14664da70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664da70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664da70) == 16, "");

struct class_14664da70;

extern const uint8_t g_14664da70[];

struct class_14664da70 *sub_14460a420(void);
void sub_14460a460(uint64_t a1, struct class_14664da70 *a2);

#ifdef __cplusplus
}
#endif
