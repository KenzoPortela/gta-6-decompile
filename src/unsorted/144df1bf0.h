#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144df1c70_0 s_1400df830_33
#define s_144df1ce0_0 s_140095400_0

#define FD_SLOTS_class_1465e5fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465e5fe0_vtbl { FD_SLOTS_class_1465e5fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5fe0_vtbl) == 24, "");
#define FD_FIELDS_class_1465e5fe0 \
    uint64_t f0x8_64;
struct class_1465e5fe0 { union { struct class_1465e5fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5fe0 
#ifdef __cplusplus
struct class_1465e5fe0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5fe0) == 16, "");

struct class_1465e5fc0;
struct class_1465e5fe0;
struct s_1400df830_33;
struct s_140095400_0;

extern const uint8_t g_1465e5fc0[];
extern const uint8_t g_1465e5fe0[];

struct class_1465e5fc0 *sub_144df1bf0(struct class_1465e5fc0 *a1, void *a2, void *a3);
struct s_144df1c70_0 *sub_144df1c70(struct s_144df1c70_0 *a1, void *a2, float a3);
void sub_144df1ce0(struct s_144df1ce0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
