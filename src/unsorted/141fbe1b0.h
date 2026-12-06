#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318200 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318200_vtbl { FD_SLOTS_class_146318200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318200_vtbl) == 72, "");
#define FD_FIELDS_class_146318200
struct class_146318200 { union { struct class_146318200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318200 
#ifdef __cplusplus
uint64_t sub_142256420();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318200) == 8, "");

struct class_146318200;

extern const uint8_t g_146318200[];

struct class_146318200 *sub_141fbe1b0(void);

#ifdef __cplusplus
}
#endif
