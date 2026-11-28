# Distributed Learning — Lesson 024: Publish a reproducible three-worker research capstone

[Previous lesson](023-simulate-one-malicious-worker-and-measure-outcomes.md) · [Next lesson](025-identify-coordinator-worker-and-verifier-responsibilities.md)

**Bits to Banking · Umicom Foundation**  
**Author:** Sammy Hegab · **Level:** Beginner–intermediate · **Prerequisites:** Distributed Learning Lessons 001–012.

## Learning objective

Describe **publish a reproducible three-worker research capstone** in your own words and work through a small numerical or lifecycle experiment.

## Understand the idea

A capstone should identify one model, synthetic dataset split, shared base, work budget, round identity, metric and exact expected result. Record failed cases and unperformed tests. Use the native Framework services rather than rewriting an aggregation function in the course application.

Three notions must always stay distinct: *training* changes model parameters, *coordination* decides which work may proceed, and *verification* evaluates what evidence can be trusted. A blockchain may eventually record decisions, but neither transactions nor hashes replace backpropagation.

## Classroom walkthrough

A complete local evidence table records 3 assigned, 3 completed, 0 cancelled, 500 accepted samples, Δ=0.029 and one held-out model-quality result labelled **not measured** if no model was trained.

## Practical native C23 connection

The existing Umicom Framework owns training arithmetic and its new federated-job interface accounts for local assignments. The distributed-learning laboratory links the real Framework interfaces; no Python trainer is added to Umicom. All examples use synthetic IDs and synthetic deltas. Real training, signed network messages and end-to-end quality certification are separate research stages.

## Exercise

**Question:** Why is “the program runs” insufficient as an AI research conclusion?

<details><summary>Show the explained answer</summary>
<p>Execution demonstrates a software path, not genuine training, improvement, security or generalisation.</p>
</details>

## Suggested demonstration

Sketch the lifecycle: *propose → inspect permission → admit → local work → submit → independently check → aggregate → evaluate*. Mark where it is appropriate to refuse a task and where a failure must leave model weights unchanged. Write one example of a negative result worth reporting.

## Further reading

- [Federated Averaging — McMahan et al., AISTATS 2017](https://proceedings.mlr.press/v54/mcmahan17a.html)
- [Proof of Learning (PoLe)](https://arxiv.org/abs/2007.15145)

[Course learning route](../../courses/distributed-learning/rounds-and-verification.html) · [Native learning job laboratory](https://github.com/umicom-foundation/Bits2Banking/blob/main/labs/native/distributed-learning/federated-job/README.md)

*Service to Many Leads to Greatness.*


<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Introduction to Distributed Learning, Blockchain and Verifiable AI](../../courses/distributed-learning/index.html)
