#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141323d10_32 s_14086c4c0_0
#define s_141323bf0_1 s_1401f2f70_36
#define s_141323bf0_32 s_1400f3720_47
#define s_141323bf0_33 s_14004a9e0_33
#define s_141323d10_33 s_140049890_33
#define s_141323d10_35 s_1400095e0_32
#define s_141323d10_36 s_140049890_33
#define s_141323d10_37 s_140049890_34
#define s_141323f80_1 s_14000b830_32
#define s_141324300_32 s_140050480_35
#define s_141324350_32 s_140050480_35
#define s_141324370_32 s_140050480_35

struct s_141323d10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141323d10_0) == 24, "");
#define s_141323d10_34 class_1463e2310

struct s_14086c990_1;
struct s_1401f2f70_36;
struct s_141323d10_0;
struct s_14000b830_32;
#define s_144e682e0_0 class_1463e2310
struct class_1463e2310;

int32_t sub_141323bf0(struct s_141323d10_0 *a1, struct s_141323bf0_1 *a2);
int8_t sub_141323d10(struct s_141323d10_0 *a1, struct s_141323f80_1 *a2, void *a3);
int8_t sub_141323f80(struct s_144e682e0_0 *a1, struct s_141323f80_1 *a2, struct s_14086c990_1 *a3);
int8_t sub_141324300(void *a1);
void *sub_141324320(void *a1);
int8_t sub_141324350(void *a1);
int8_t sub_141324370(void *a1);

#ifdef __cplusplus
}
#endif
