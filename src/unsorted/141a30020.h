#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a30040_1 s_140343780_0
#define s_141a30040_2 s_14006aff0_33
#define s_141a30210_0 s_140343e30_32
#define s_141a30210_1 s_140007b80_0
#define s_141a30210_32 s_1400682f0_33
#define s_141a302a0_0 s_140095400_0
#define s_141a30310_1 s_1401d85a0_41
#define s_140343780_0 s_140095400_0

#define FD_SLOTS_class_1462f3380 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462f3380_vtbl { FD_SLOTS_class_1462f3380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3380_vtbl) == 16, "");
#define FD_FIELDS_class_1462f3380 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1462f3380 { union { struct class_1462f3380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3380 
#ifdef __cplusplus
void vf1(struct s_140095400_0 *a2, struct s_14006aff0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3380) == 32, "");

struct class_1462f3380;
struct s_140095400_0;
struct s_140095400_0;
struct s_14006aff0_33;
struct s_140343e30_32;
struct s_140007b80_0;
struct s_140095400_0;
struct s_1401d85a0_41;

void sub_141a30020(void *a1, struct s_140343780_0 *a2, struct s_141a30310_1 *a3);
void *sub_141a30100(struct s_141a30210_0 *a1, void *a2);
void sub_141a30190(void *a1, void *a2);
void sub_141a30210(struct s_141a30210_0 *a1, struct s_141a30210_1 *a2);
int32_t sub_141a302a0(struct s_141a302a0_0 *a1, void *a2);
void sub_141a30310(struct s_140343780_0 *a1, struct s_141a30310_1 *a2);

#ifdef __cplusplus
}
#endif
