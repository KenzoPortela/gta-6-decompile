#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458c54f0_32 s_140f80700_32
#define s_1458c5590_32 s_140f80700_32
#define s_1458c5420_32 s_140007210_32
#define s_1458c5420_34 s_14006ba10_33

struct s_1458c5540_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[34];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458c5540_32) == 237, "");
#define s_1458c5420_0 class_1462e6510
#define s_1458c5540_0 class_1462e6510
#define s_1458c5420_33 class_1463e5de0

#define s_1458c5420_0 class_1462e6510
struct class_1462e6510;
#define s_1458c5540_0 class_1462e6510
struct class_1462e6510;

void sub_1458c5420(struct s_1458c5420_0 *a1, uint32_t a2);
void sub_1458c54f0(uint32_t a1, int16_t a2);
void sub_1458c5540(struct s_1458c5540_0 *a1, int16_t a2);
void sub_1458c5590(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
