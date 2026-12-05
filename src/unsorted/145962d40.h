#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145963200_32 s_140c10c20_0
#define s_141c82440_0 s_1415099e0_0

struct s_145963200_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145963200_0) == 16, "");
#define s_145962d80_0 class_146192030
#define s_145962e70_0 class_146192030
#define s_145962f90_0 class_146192030
#define s_145963000_0 class_146192030
#define s_145963260_0 class_146194e60

struct class_146192020;
struct class_146192030;
struct class_146192060;
struct class_146194e20;
struct s_141399810_0;
#define s_141ba5240_0 class_1465b4a10
struct class_1465b4a10;
struct s_1415099e0_0;
struct s_145963200_0;
#define s_145963260_0 class_146194e60
struct class_146194e60;

extern const uint8_t g_146192030[];
extern const uint8_t g_146192060[];

int32_t sub_145962ff0(uint32_t a1);
void sub_145963040(struct s_145963260_0 *a1);
void sub_145963180(struct s_141ba5240_0 *a1, uint32_t a2);
void *sub_1459631d0(void *a1, int32_t a2);
void sub_1459631e0(struct s_141c82440_0 *a1);
void sub_145963200(struct s_145963200_0 *a1);
void sub_145963260(struct s_145963260_0 *a1);

#ifdef __cplusplus
}
#endif
