#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415f4930_32 s_140001440_34
#define s_1415f4990_0 s_14008eee0_46

#define FD_SLOTS_class_14659d690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d690_vtbl { FD_SLOTS_class_14659d690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d690_vtbl) == 32, "");
#define FD_FIELDS_class_14659d690 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_14659d690 { union { struct class_14659d690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d690 
#ifdef __cplusplus
struct class_14659d690 * vf0(uint32_t a2); uint64_t vf3(struct s_14003aff0_32 *a2, struct class_1462e68f0 *a3); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d690) == 16, "");
#define s_1415f4850_32 class_146628a10

struct class_14659d690;
struct s_14008eee0_46;

extern const uint8_t g_14659d690[];
extern uint64_t g_14999ecf0;
extern uint64_t g_14999ed30;

void sub_1415f4990(struct s_1415f4990_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
