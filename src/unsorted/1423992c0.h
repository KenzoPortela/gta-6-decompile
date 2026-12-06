#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142399b30_0 s_1423992c0_0
#define s_142399b80_0 s_1423992c0_0
#define s_14239a330_0 s_1423992c0_0
#define s_1423992c0_32 s_142391f30_32
#define s_1423992c0_33 s_140007210_32
#define s_142399ac0_0 s_140340570_37
#define s_142399ac0_32 s_14012ac20_32
#define s_142399be0_32 s_142391f30_32
#define s_14239a3a0_32 s_142391f30_32

struct s_1423992c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[5];
    uint8_t f0x21_8;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423992c0_0) == 40, "");

struct s_1423992c0_0;
struct s_140340570_37;
struct s_1423992c0_0;
struct s_1423992c0_0;
struct s_1423992c0_0;

void sub_1423992c0(struct s_1423992c0_0 *a1);
void sub_142399ac0(struct s_142399ac0_0 *a1);
void sub_142399b30(struct s_142399b30_0 *a1);
void sub_142399b80(struct s_142399b80_0 *a1, uint32_t a2);
uint64_t sub_142399be0(struct s_142399b80_0 *a1);
uint64_t sub_14239a330(struct s_14239a330_0 *a1);
uint64_t sub_14239a3a0(struct s_142399b30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
