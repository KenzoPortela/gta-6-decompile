#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145991cc0_32 s_140213530_1

struct s_145991cc0_0 {
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[7];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145991cc0_0) == 464, "");
struct s_145992540_0 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145992540_0) == 560, "");

struct s_145991cc0_0;
struct s_145992540_0;

extern const uint8_t g_1463c1178[];
extern const uint8_t g_1463c1188[];

void sub_145991cc0(struct s_145991cc0_0 *a1);
void *sub_145992540(struct s_145992540_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
