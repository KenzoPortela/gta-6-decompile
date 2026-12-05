#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d8b70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d8b70_vtbl { FD_SLOTS_class_1463d8b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8b70_vtbl) == 24, "");
#define FD_FIELDS_class_1463d8b70
struct class_1463d8b70 { union { struct class_1463d8b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8b70 
#ifdef __cplusplus
struct class_1463d5f60 * vf2(struct class_1462e6510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8b70) == 8, "");
#define s_14156d3f0_32 class_146628a10

struct class_1463d5f60;
struct class_1463d8b70;
#define s_140f16d90_1 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_1463d5f60[];
extern v128_t g_148011fa0;


#ifdef __cplusplus
}
#endif
