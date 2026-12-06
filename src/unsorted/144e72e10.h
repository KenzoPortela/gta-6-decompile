#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e72e10_0 s_140007c20_0
#define s_144e73130_0 s_140007c20_0
#define s_144e73130_33 s_140007c20_0
#define s_144e73290_0 s_140007c20_0
#define s_144e72e10_32 s_14002cd70_0
#define s_144e73130_32 s_14002cd70_0
#define s_144e731c0_32 s_140034e90_1
#define s_144e73210_32 s_140034e90_1
#define s_144e72ff0_0 s_14006ea60_32
#define s_144e731c0_0 s_14006ea60_32
#define s_144e73210_0 s_14006ea60_32
#define s_144e73290_32 s_14048ec90_0
#define s_144e730b0_0 s_1405668f0_0
#define s_144e72fd0_0 s_14242bfd0_0
#define s_144e73130_2 s_14000cce0_40
#define s_144e2ab30_0 s_1405668f0_0
#define s_14006ea60_32 s_14002e3c0_40

struct s_144e73210_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e73210_1) == 32, "");
#define s_144e72ff0_32 class_146699e40

struct s_1405668f0_0;
struct s_140007c20_0;
struct s_14242bfd0_0;
struct s_14002e3c0_40;
struct s_1405668f0_0;
struct s_140007c20_0;
struct s_14000cce0_40;
struct s_14002e3c0_40;
struct s_14002e3c0_40;
struct s_144e73210_1;
struct s_140007c20_0;

void sub_144e72e10(struct s_144e72e10_0 *a1);
struct s_144e72fd0_0 *sub_144e72fd0(struct s_144e72fd0_0 *a1);
uint64_t sub_144e72ff0(struct s_144e72ff0_0 *a1, uint32_t a2, void *a3);
uint64_t sub_144e730b0(struct s_144e730b0_0 *a1, uint32_t a2, void *a3);
void sub_144e73130(struct s_144e73130_0 *a1, void *a2, struct s_144e73130_2 *a3);
void sub_144e731c0(struct s_144e731c0_0 *a1);
void sub_144e73210(struct s_144e73210_0 *a1, struct s_144e73210_1 *a2, struct s_144e2ab30_0 *a3);
void sub_144e73290(struct s_144e73290_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
