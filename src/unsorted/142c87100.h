#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c87100_33 s_1400016d0_33
#define s_142c87100_1 s_14177a1b0_0
#define s_1425551f0_2 s_1400016d0_33
#define s_142c86450_0 s_1400016d0_33

#define FD_SLOTS_class_1465a3d00 \
    fn_t vf0;
struct class_1465a3d00_vtbl { FD_SLOTS_class_1465a3d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3d00_vtbl) == 8, "");
#define FD_FIELDS_class_1465a3d00
struct class_1465a3d00 { union { struct class_1465a3d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3d00 
#ifdef __cplusplus
struct class_1465a3d00 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3d00) == 8, "");
struct s_142c87100_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c87100_32) == 97, "");
#define s_142c87100_0 class_146345530
#define s_142c871b0_0 class_146345530

struct class_1465a3d00;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_142c87100_0 class_146345530
struct class_146345530;
struct s_14177a1b0_0;
#define s_142c871b0_0 class_146345530
struct class_146345530;

void sub_142c87100(struct s_142c87100_0 *a1, struct s_142c87100_1 *a2);
int8_t sub_142c871b0(struct s_142c871b0_0 *a1, uint32_t a2, struct s_1425551f0_2 *a3);
int32_t sub_142c871f0(struct s_142c86450_0 *a1, uint32_t a2, struct s_1425551f0_2 *a3);

#ifdef __cplusplus
}
#endif
