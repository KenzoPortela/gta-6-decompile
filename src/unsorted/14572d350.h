#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14572d430_0 s_1402af490_44
#define s_14572d430_16 s_1400f25f0_32
#define s_14572d430_32 s_1400f25f0_32
#define s_14572d470_0 s_140007210_32
#define s_14572d470_1 s_140ebbce0_1
#define s_14572d470_32 s_140becc00_33
#define s_14572d510_2 s_140095400_0
#define s_14572d510_32 s_140007b80_0
#define s_14572d600_32 s_140007b80_0
#define s_14572d640_32 s_140007b80_0

struct s_14572d350_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572d350_0) == 40, "");
struct s_14572d350_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572d350_32) == 56, "");
struct s_14572d350_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14572d350_33) == 32, "");

struct s_14572d350_0;
struct s_1402af490_44;
struct s_1400f25f0_32;
struct s_140007210_32;
struct s_140ebbce0_1;
struct s_140095400_0;

uint64_t sub_14572d350(struct s_14572d350_0 *a1, uint32_t a2);
struct s_14572d430_16 *sub_14572d430(struct s_14572d430_0 *a1, uint64_t a2);
uint64_t sub_14572d470(struct s_14572d470_0 *a1, struct s_14572d470_1 *a2);
void sub_14572d510(void *a1, void *a2, struct s_14572d510_2 *a3, uint64_t a4);
void sub_14572d600(void *a1, uint64_t a2);
void sub_14572d640(void *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
