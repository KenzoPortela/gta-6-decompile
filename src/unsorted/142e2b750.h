#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e2b750_0 s_141752040_0
#define s_142e2baa0_0 s_141752040_0
#define s_142e2bb60_0 s_141752040_0
#define s_142e2b750_1 s_141752040_40
#define s_142e2b950_1 s_141752040_40
#define s_142e2baa0_1 s_141752040_40
#define s_142e2bb60_1 s_141752040_40
#define s_142e2b750_32 s_140001440_34
#define s_142e2b750_33 s_14025d7f0_35
#define s_142e2b750_34 s_140648500_32
#define s_142e2b750_35 s_1400df830_33
#define s_142e2b950_32 s_140001440_34
#define s_142e2b950_33 s_140001440_32
#define s_142e2baa0_32 s_140002320_36
#define s_142e2bb60_32 s_140001440_34
#define s_142e2bb60_35 s_140166af0_45
#define s_142e2bb60_36 s_140166af0_45

struct s_142e2b950_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e2b950_0) == 128, "");
struct s_142e2bb60_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e2bb60_33) == 16, "");
struct s_142e2bb60_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e2bb60_34) == 16, "");

struct s_141752040_0;
struct s_141752040_40;
struct s_142e2b950_0;
struct s_141752040_40;
struct s_141752040_0;
struct s_141752040_40;
struct s_141752040_0;
struct s_141752040_40;

int32_t sub_142e2b750(struct s_142e2b750_0 *a1, struct s_142e2b750_1 *a2);
void sub_142e2b950(struct s_142e2b950_0 *a1, struct s_142e2b950_1 *a2);
int32_t sub_142e2baa0(struct s_142e2baa0_0 *a1, struct s_142e2baa0_1 *a2, uint8_t a3, void *a4, uint64_t a5);
int32_t sub_142e2bb60(struct s_142e2bb60_0 *a1, struct s_142e2bb60_1 *a2, uint8_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
