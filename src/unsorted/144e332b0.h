#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e332b0_1 s_140031d50_1
#define s_144e333f0_33 s_140014250_35

struct s_144e333f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e333f0_0) == 36, "");
#define s_144e332b0_0 class_146699e40
#define s_144e333f0_32 class_146699e40

#define s_144e332b0_0 class_146699e40
struct class_146699e40;
struct s_140031d50_1;
struct s_144e333f0_0;

uint64_t sub_144e332b0(struct s_144e332b0_0 *a1, struct s_144e332b0_1 *a2, uint32_t a3, uint64_t a4, uint16_t a5, uint8_t a6, uint8_t a7);
void *sub_144e33370(uint32_t a1, void *a2);
uint64_t sub_144e333c0(void);
void *sub_144e333d0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4);
uint64_t sub_144e333f0(struct s_144e333f0_0 *a1);
int32_t sub_144e33d00(uint64_t a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
