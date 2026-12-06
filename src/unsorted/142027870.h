#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142027870_32 s_140001550_32
#define s_142027870_33 s_140003a10_33
#define s_142027870_34 s_140003fc0_33

#define FD_SLOTS_class_14641ac90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641ac90_vtbl { FD_SLOTS_class_14641ac90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac90_vtbl) == 24, "");
#define FD_FIELDS_class_14641ac90 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_14641ac90 { union { struct class_14641ac90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641ac90 
#ifdef __cplusplus
int8_t vf1(struct s_1453490d0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641ac90) == 24, "");

struct class_14641ac90;

extern const uint8_t g_14641ac90[];

struct class_14641ac90 *sub_142027870(void);

#ifdef __cplusplus
}
#endif
