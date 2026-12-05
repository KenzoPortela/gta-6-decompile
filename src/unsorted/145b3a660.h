#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b3a7a0_0 s_1401180c0_34

#define FD_SLOTS_class_1462f3350 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462f3350_vtbl { FD_SLOTS_class_1462f3350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3350_vtbl) == 32, "");
#define FD_FIELDS_class_1462f3350 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[64];
struct class_1462f3350 { union { struct class_1462f3350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3350 
#ifdef __cplusplus
void sub_145b3a760(struct s_1401180c0_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3350) == 88, "");
struct s_145b3a660_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[96];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3a660_0) == 248, "");
#define s_145b3a760_0 class_1462f3350

struct class_1462f3350;
struct class_14655e130;
struct s_145b3a660_0;
struct s_1401180c0_34;

extern const uint8_t g_1462f3350[];
extern const uint8_t g_1462f3370[];
extern const uint8_t g_1462f3380[];
extern uint64_t g_1478aef00;
extern uint64_t g_147bc7ee0;

void sub_145b3a660(struct s_145b3a660_0 *a1, uint32_t a2);
int32_t sub_145b3a7a0(struct s_145b3a7a0_0 *a1);
void sub_145b3a810(void *a1);

#ifdef __cplusplus
}
#endif
