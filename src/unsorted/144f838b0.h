#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f83a80_0 s_1400f2970_0
#define s_144f83a30_0 s_14019cdd0_0
#define s_144f838b0_32 s_1400f63f0_32
#define s_144f83a30_32 s_1402652e0_34
#define s_144f83b20_0 s_140004850_16
#define s_144f83cb0_0 s_144f83b20_0
#define s_144f83b50_0 s_1402618a0_32
#define s_144f83b50_32 s_1400189b0_35
#define s_144f83b50_33 s_1400189b0_35
#define s_144f83bf0_32 s_1400189b0_35
#define s_144f83cb0_32 s_1400189b0_35
#define s_144f83cb0_33 s_1400189b0_35

struct s_144f83bf0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[140];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f83bf0_0) == 240, "");
#define s_144f838b0_0 class_14669af08

#define s_144f838b0_0 class_14669af08
struct class_14669af08;
struct s_14019cdd0_0;
struct s_1400f2970_0;
struct s_140004850_16;
struct s_1402618a0_32;
struct s_144f83bf0_0;
struct s_140004850_16;

void sub_144f838b0(struct s_144f838b0_0 *a1, uint8_t a2);
void sub_144f83a10(void *a1);
void sub_144f83a30(struct s_144f83a30_0 *a1);
void sub_144f83a80(struct s_144f83a80_0 *a1);
int8_t sub_144f83b20(struct s_144f83b20_0 *a1);
void sub_144f83b50(struct s_144f83b50_0 *a1);
void sub_144f83bf0(struct s_144f83bf0_0 *a1);
int32_t sub_144f83cb0(struct s_144f83cb0_0 *a1);

#ifdef __cplusplus
}
#endif
