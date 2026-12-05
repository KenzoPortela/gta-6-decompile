#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145467940_33 s_14001b020_1
#define s_145467940_35 s_140003a10_33

struct s_145467940_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[17];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[76];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[285];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[403];
    uint32_t f0x314_32;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145467940_32) == 800, "");
struct s_145467940_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145467940_34) == 16, "");
#define s_145467940_0 class_146535860

#define s_145467940_0 class_146535860
struct class_146535860;

extern const uint8_t g_146178010[];
extern const uint8_t g_146178018[];
extern const uint8_t g_146178020[];
extern const uint8_t g_146178028[];

int8_t sub_145467940(struct s_145467940_0 *a1);

#ifdef __cplusplus
}
#endif
