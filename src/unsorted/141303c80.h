#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1426fe910.h"
#define s_141303c80_32 s_1400016d0_33
#define s_141303d90_0 s_1400016d0_33
#define s_141303c80_33 s_140003a10_33
#define s_141303d90_1 s_14050e400_32

#define FD_SLOTS_class_146239400 FD_SLOTS_class_1462c8f10
struct class_146239400_vtbl { FD_SLOTS_class_146239400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146239400_vtbl) == 1128, "");
#define FD_FIELDS_class_146239400 FD_FIELDS_class_1462c8f10
struct class_146239400 { union { struct class_146239400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146239400 
#ifdef __cplusplus
int32_t vf7(struct s_140001830_35 *a2, uint64_t a3); struct class_146239400 * ctor(void *a2, uint32_t a3, uint8_t a4, uint8_t a5); struct class_146239400 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146239400) == 1040, "");
struct s_141303d30_0 {
    uint8_t _pad_0x0[7424];
    uint64_t f0x1d00_64;
    uint64_t f0x1d08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141303d30_0) == 7440, "");
#define s_141303c80_0 class_1463c04f0
#define s_141303d10_0 class_1463c04f0

#define s_141303c80_0 class_1463c04f0
struct class_1463c04f0;
#define s_141303d10_0 class_1463c04f0
struct class_1463c04f0;
struct s_141303d30_0;
struct s_1400016d0_33;
struct s_14050e400_32;

void sub_141303c80(struct s_141303c80_0 *a1, uint8_t a2);
void sub_141303d10(struct s_141303d10_0 *a1, uint8_t a2);
void sub_141303d30(struct s_141303d30_0 *a1, uint64_t a2);
void sub_141303d90(struct s_141303d90_0 *a1, struct s_141303d90_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
